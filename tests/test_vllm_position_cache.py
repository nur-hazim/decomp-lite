"""Protocol checks; real CUDA boundary gathers also run in the live worker audit."""
import asyncio
import copy
import json
from types import SimpleNamespace

import pytest

from decomplite import vllm_position_cache as C


def audit(model="struct"):
    maximum = 8192 if model == "struct" else 16384
    return [dict(model=f"LLM4Binary/sk2decompile-{model}-6.7b",
        hf_config=dict(max_position_embeddings=maximum, rope_theta=100000,
                       rope_scaling=dict(factor=4.0, type="linear", rope_type="linear")),
        caches=[dict(rows=65536, original_rows=maximum*4, target=65536,
            original_prefix_equal=True, parameters_unchanged=True, checkpoint_modified=False,
            boundary_rows_finite=True, parameters=dict(max_position_embeddings=maximum,
                base=100000, rotary_dim=128, head_size=128, is_neox_style=True, scaling_factors=[4.0]))])]


@pytest.mark.parametrize("model", ["struct", "ident"])
def test_native_checkpoint_parameters_and_full_cache_are_required(model):
    report = audit(model)
    assert C.validate_audit(report) == report
    for field, value in [("rows", 32768), ("original_prefix_equal", False),
                         ("boundary_rows_finite", False), ("checkpoint_modified", True)]:
        changed = copy.deepcopy(report)
        changed[0]["caches"][0][field] = value
        with pytest.raises(ValueError): C.validate_audit(changed)
    changed = copy.deepcopy(report)
    changed[0]["hf_config"]["rope_scaling"]["factor"] = 8.0
    with pytest.raises(ValueError): C.validate_audit(changed)


@pytest.mark.parametrize("valid", [True, False])
def test_audit_endpoint_checks_real_worker_report_and_fails_closed(valid):
    sent, calls = [], []
    async def rpc(method, **kwargs):
        calls.append(method)
        report = audit()
        if not valid: report[0]["caches"][0]["rows"] = 32768
        return report
    async def send(value): sent.append(value)
    async def other(*args): raise AssertionError("audit should not generate or dispatch model calls")
    scope = dict(type="http", method="GET", path="/rerun/position-cache",
                 app=SimpleNamespace(state=SimpleNamespace(engine_client=SimpleNamespace(collective_rpc=rpc))))
    asyncio.run(C.PositionCacheAuditMiddleware(other)(scope, None, send))
    assert calls == ["decomplite_position_cache_audit"]
    assert sent[0]["status"] == (200 if valid else 503)
    assert bool(json.loads(sent[1]["body"]))


def test_gateway_requires_live_cache_audit_before_accepting_sk2_capacity():
    from decomplite.token_policy import model_cards
    calls = []
    class Requests:
        def get(self, url, **kwargs):
            calls.append(url)
            value = dict(data=[dict(id="sk2decompile-struct-6.7b", max_model_len=65536)]) if url.endswith("/models") else audit()
            return SimpleNamespace(raise_for_status=lambda: None, json=lambda: value)
    assert model_cards(Requests(), "http://server", {})["position_cache"] == audit()
    assert calls == ["http://server/v1/models", "http://server/rerun/position-cache"]
