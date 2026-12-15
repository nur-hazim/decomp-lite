"""Pinned vLLM 0.8.5 worker extension; extends a nonpersistent lookup buffer only.

Loaded as a standalone module inside the SK2 container, before model construction.
No checkpoint/config overrides, position remapping, or new RoPE scaling is applied.
"""
import json
import logging
import os

TARGET = 65536
MODELS = {"LLM4Binary/sk2decompile-struct-6.7b", "LLM4Binary/sk2decompile-ident-6.7b"}
LOG = logging.getLogger(__name__)


def parameters(rotary):
    return dict(max_position_embeddings=rotary.max_position_embeddings,
                base=rotary.base, rotary_dim=rotary.rotary_dim,
                head_size=rotary.head_size, is_neox_style=rotary.is_neox_style,
                scaling_factors=list(rotary.scaling_factors))


def install():
    import vllm
    import torch
    from vllm.model_executor.layers.rotary_embedding import LinearScalingRotaryEmbedding as Linear
    if vllm.__version__ not in ("0.8.5", "0.8.5.post1"):
        raise RuntimeError("position-cache extension requires reviewed vLLM 0.8.5(.post1)")
    if getattr(Linear._compute_cos_sin_cache, "decomplite_extended", False):
        return
    original = Linear._compute_cos_sin_cache

    def build(rotary):
        before = parameters(rotary)
        if (before["max_position_embeddings"] not in (8192, 16384)
                or before["scaling_factors"] != [4.0] or before["base"] != 100000
                or before["rotary_dim"] != 128 or before["head_size"] != 128):
            raise RuntimeError("unreviewed SK2 RoPE parameters; refusing cache extension")
        cache = original(rotary)
        old_rows = cache.shape[0]
        offsets = dict(rotary._scaling_factor_to_offset)
        if old_rows != before["max_position_embeddings"] * 4 or offsets != {4.0: 0}:
            raise RuntimeError("unexpected native vLLM position-cache layout")
        if old_rows < TARGET:
            inv_freq = rotary._compute_inv_freq(rotary.base)
            # Exactly the existing linear-RoPE formula, for additional positions.
            t = torch.arange(old_rows, TARGET, dtype=torch.float, device=inv_freq.device) / 4.0
            freqs = torch.einsum("i,j -> ij", t, inv_freq)
            extended = torch.cat((cache, torch.cat((freqs.cos(), freqs.sin()), dim=-1)), dim=0)
            if not torch.equal(extended[:old_rows], cache):
                raise RuntimeError("original position-cache prefix changed")
        else:
            extended = cache
        if before != parameters(rotary) or offsets != rotary._scaling_factor_to_offset:
            raise RuntimeError("RoPE parameters changed during cache construction")
        rotary.decomplite_cache_audit = dict(original_rows=old_rows, rows=extended.shape[0],
            target=TARGET, parameters=before, original_prefix_equal=True,
            parameters_unchanged=True, checkpoint_modified=False)
        LOG.info("DECOMPLITE_POSITION_CACHE %s", json.dumps(rotary.decomplite_cache_audit, sort_keys=True))
        return extended

    build.decomplite_extended = True
    Linear._compute_cos_sin_cache = build


class CacheWorkerExtension:
    def decomplite_position_cache_audit(self):
        import torch
        hf = self.model_config.hf_config
        model = self.model_config.model
        if model not in MODELS:
            raise RuntimeError("position-cache extension is restricted to SK2 checkpoints")
        caches = []
        for module in self.get_model().modules():
            audit = getattr(module, "decomplite_cache_audit", None)
            if audit is None:
                continue
            cache = module.cos_sin_cache
            # Exercise the formerly invalid boundary and the final allowed row
            # on the real worker's device. No model generation or weight writes.
            probes = cache[torch.tensor([32767, 32768, TARGET - 1], device=cache.device)]
            finite = bool(torch.isfinite(probes).all().item())
            if cache.shape[0] < TARGET or not finite or parameters(module) != audit["parameters"]:
                raise RuntimeError("live position-cache verification failed")
            if "cos_sin_cache" in module.state_dict():
                raise RuntimeError("position cache must remain nonpersistent")
            caches.append(dict(audit, rows=cache.shape[0], dtype=str(cache.dtype),
                               device=str(cache.device), boundary_rows_finite=finite))
        if not caches:
            raise RuntimeError("no audited position caches found in live SK2 worker")
        return dict(model=model, hf_config=dict(max_position_embeddings=hf.max_position_embeddings,
                    rope_theta=hf.rope_theta, rope_scaling=hf.rope_scaling), caches=caches)


def validate_audit(report):
    if not isinstance(report, list) or not report:
        raise ValueError("missing worker position-cache audit")
    for worker in report:
        if worker.get("model") not in MODELS or not worker.get("caches"):
            raise ValueError("unexpected worker/model in position-cache audit")
        hf = worker["hf_config"]
        expected_max = 8192 if "-struct-" in worker["model"] else 16384
        if (hf["max_position_embeddings"] != expected_max or hf["rope_theta"] != 100000
                or hf["rope_scaling"].get("factor") != 4.0
                or hf["rope_scaling"].get("rope_type", hf["rope_scaling"].get("type")) != "linear"):
            raise ValueError("checkpoint RoPE configuration differs from reviewed SK2 settings")
        for cache in worker["caches"]:
            p = cache["parameters"]
            if (cache["rows"] != TARGET or cache["original_rows"] != expected_max * 4
                    or not cache.get("original_prefix_equal") or not cache.get("parameters_unchanged")
                    or not cache.get("boundary_rows_finite") or cache.get("checkpoint_modified") is not False
                    or p["max_position_embeddings"] != expected_max or p["base"] != 100000
                    or p["scaling_factors"] != [4.0] or p["rotary_dim"] != 128 or p["head_size"] != 128):
                raise ValueError("incomplete or changed live position cache")
    return report


class PositionCacheAuditMiddleware:
    def __init__(self, app):
        self.app = app

    async def __call__(self, scope, receive, send):
        if scope["type"] != "http" or scope["path"] != "/rerun/position-cache":
            return await self.app(scope, receive, send)
        status = 200
        try:
            if scope["method"] != "GET":
                raise ValueError("read-only audit endpoint requires GET")
            engine = scope["app"].state.engine_client
            report = validate_audit(await engine.collective_rpc("decomplite_position_cache_audit", timeout=60))
            body = json.dumps(report).encode()
        except Exception as exc:
            status, body = 503, json.dumps(dict(error=f"{type(exc).__name__}: {exc}")).encode()
        await send(dict(type="http.response.start", status=status,
                        headers=[(b"content-type", b"application/json")]))
        await send(dict(type="http.response.body", body=body))


if os.environ.get("DECOMPLITE_POSITION_CACHE") == str(TARGET):
    install()
