"""Run ONLY the pinned vLLM 0.4.0 images with an audited 64K length override.

Mounted as a standalone file: do not import decomplite or host Transformers here.
The checkpoint configuration (including RoPE) and tokenizer remain untouched.
"""
import importlib.metadata
import os
import runpy


def length_override(original):
    def verify(hf_config, max_model_len):
        if max_model_len == 65536 and os.environ.get("VLLM_ALLOW_LONG_MAX_MODEL_LEN") == "1":
            original(hf_config, None)  # retain upstream config validation
            return 65536
        return original(hf_config, max_model_len)
    return verify


def token_ids(serving, payload):
    if payload.get("model") != serving.served_model:
        raise ValueError("unknown served model")
    if "messages" in payload:
        raise ValueError("the pinned 0.4.0 deployments use completion prompts only")
    prompt = payload.get("prompt")
    if isinstance(prompt, list) and prompt and all(type(i) is int and i >= 0 for i in prompt):
        return prompt
    if not isinstance(prompt, str) or not prompt:
        raise ValueError("expected one nonempty completion prompt")
    # 0.4.0's serving engine always calls tokenizer(prompt), regardless of the
    # modern add_special_tokens parameter, which that release does not expose.
    return serving.tokenizer(prompt).input_ids


def attach_routes(app):
    from fastapi import Request
    from fastapi.responses import JSONResponse
    # runpy's __main__ is not importable as the normal api_server module. Get
    # its live globals through an existing route rather than importing twice.
    namespace = next(route.endpoint.__globals__ for route in app.routes
                     if getattr(route, "path", None) == "/v1/models")

    async def context():
        serving = namespace["openai_serving_completion"]
        config = await serving.engine.get_model_config()
        return dict(vllm_version="0.4.0", max_model_len=config.max_model_len,
                    served_model=serving.served_model,
                    rope_scaling=getattr(config.hf_config, "rope_scaling", None),
                    rope_theta=getattr(config.hf_config, "rope_theta", None))

    async def tokenize(request: Request):
        try:
            serving = namespace["openai_serving_completion"]
            ids = token_ids(serving, await request.json())
            return dict(count=len(ids), max_model_len=serving.max_model_len, tokens=ids)
        except (ValueError, TypeError, KeyError) as exc:
            return JSONResponse(status_code=400, content={"error": str(exc)})

    app.add_api_route("/rerun/context", context, methods=["GET"])
    app.add_api_route("/tokenize", tokenize, methods=["POST"])


def main():
    if importlib.metadata.version("vllm") != "0.4.0":
        raise RuntimeError("legacy adapter requires exactly vLLM 0.4.0")
    import vllm.config
    import uvicorn
    vllm.config._get_and_verify_max_len = length_override(vllm.config._get_and_verify_max_len)
    original_run = uvicorn.run

    def run(app, **kwargs):
        attach_routes(app)
        return original_run(app, **kwargs)

    uvicorn.run = run
    try:
        runpy.run_module("vllm.entrypoints.openai.api_server", run_name="__main__")
    finally:
        uvicorn.run = original_run


if __name__ == "__main__":
    main()
