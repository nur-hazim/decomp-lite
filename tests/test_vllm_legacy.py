"""Exercise the pinned-image adapter and the real HTTP gateway without a GPU."""
import asyncio
import copy
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
import json
from types import SimpleNamespace
import threading

import pytest
import requests

from decomplite import token_policy as policy
from decomplite import vllm040_entry as legacy


def test_length_override_is_narrow_and_preserves_checkpoint(monkeypatch):
    config = SimpleNamespace(max_position_embeddings=16384, rope_scaling={"type": "linear", "factor": 4})
    before = copy.deepcopy(vars(config))
    calls = []

    def original(config, length):
        calls.append(length)
        if length and length > 16384: raise ValueError("upstream length check")
        return length or 16384

    verify = legacy.length_override(original)
    monkeypatch.setenv("VLLM_ALLOW_LONG_MAX_MODEL_LEN", "1")
    assert verify(config, 65536) == 65536
    assert calls == [None]
    assert vars(config) == before
    assert verify(config, 8192) == 8192
    with pytest.raises(ValueError): verify(config, 65537)
    monkeypatch.delenv("VLLM_ALLOW_LONG_MAX_MODEL_LEN")
    with pytest.raises(ValueError): verify(config, 65536)


def test_legacy_uses_serving_tokenizer_defaults_not_modern_flags():
    calls = []

    def tokenizer(prompt):
        calls.append(prompt)
        return SimpleNamespace(input_ids=[1, 20, 30])

    serving = SimpleNamespace(served_model="old", tokenizer=tokenizer)
    assert legacy.token_ids(serving, {"model": "old", "prompt": " a\nb", "add_special_tokens": False}) == [1, 20, 30]
    assert calls == [" a\nb"]
    assert legacy.token_ids(serving, {"model": "old", "prompt": [2, 3]}) == [2, 3]
    for payload in ({"model": "other", "prompt": "x"}, {"model": "old", "messages": []},
                    {"model": "old", "prompt": ["batch"]}):
        with pytest.raises(ValueError): legacy.token_ids(serving, payload)


def test_adapter_routes_use_live_runpy_serving_namespace(monkeypatch):
    import sys
    # Only framework bindings are stubbed; execute the actual registered routes.
    monkeypatch.setitem(sys.modules, "fastapi", SimpleNamespace(Request=object))
    monkeypatch.setitem(sys.modules, "fastapi.responses", SimpleNamespace(JSONResponse=lambda **kw: kw))
    config = SimpleNamespace(max_model_len=65536, hf_config=SimpleNamespace(rope_scaling={"factor": 4}))

    async def get_config(): return config
    serving = SimpleNamespace(served_model="old", max_model_len=65536,
        engine=SimpleNamespace(get_model_config=get_config), tokenizer=lambda s: SimpleNamespace(input_ids=[8, 9]))
    endpoint = type(lambda: None)((lambda: None).__code__, {"openai_serving_completion": serving})
    routes = {}
    app = SimpleNamespace(routes=[SimpleNamespace(path="/v1/models", endpoint=endpoint)],
        add_api_route=lambda path, callback, **kw: routes.update({path: callback}))
    legacy.attach_routes(app)
    assert asyncio.run(routes["/rerun/context"]())["max_model_len"] == 65536
    config.max_model_len = 1234
    assert asyncio.run(routes["/rerun/context"]())["max_model_len"] == 1234

    async def payload(): return {"model": "old", "prompt": "source"}
    assert asyncio.run(routes["/tokenize"](SimpleNamespace(json=payload)))["count"] == 2


@pytest.fixture
def gateway(tmp_path, monkeypatch):
    state = {"count": 32768, "context": 65536, "calls": [], "legacy": True, "tokenizer": True,
             "native_capacity": False, "context_status": 200, "context_queries": 0, "tokenization_requests": []}

    class Upstream(BaseHTTPRequestHandler):
        def send_json(self, body, status=200):
            raw = json.dumps(body).encode()
            self.send_response(status); self.end_headers(); self.wfile.write(raw)

        def do_GET(self):
            if self.path == "/v1/models":
                card = {"id": "old"}
                if not state["legacy"]: card["max_model_len"] = state["context"]
                self.send_json({"data": state.get("cards", [card])})
            elif self.path == "/rerun/context":
                state["context_queries"] += 1
                self.send_json(dict(vllm_version="0.4.0", served_model="old", max_model_len=state["context"]), state["context_status"])

        def do_POST(self):
            payload = json.loads(self.rfile.read(int(self.headers["Content-Length"])))
            if self.path == "/tokenize":
                state["tokenization_requests"].append(payload)
                metadata = {"count": state["count"]}
                if state["native_capacity"]: metadata["max_model_len"] = state["context"]
                return self.send_json(metadata, 200 if state["tokenizer"] else 404)
            state["calls"].append(payload)
            self.send_json({"choices": [{"text": "int f(void){return 0;}"}]})

        def log_message(self, *args): pass

    upstream = ThreadingHTTPServer(("127.0.0.1", 0), Upstream)
    key = "llm4decompile-6.7b-v1.5-vllm"
    exports = tmp_path / "vllm.env"
    exports.write_text(f"VLLM_BASE_URL_LLM4DECOMPILE_6_7B_V1_5_VLLM=http://127.0.0.1:{upstream.server_port}\n")
    proxy = ThreadingHTTPServer(("127.0.0.1", 0), policy.Handler)
    proxy.exports, proxy.audit, proxy.audit_lock = exports, tmp_path / "calls.jsonl", threading.Lock()
    monkeypatch.setattr(policy.Handler, "archive_request_error", lambda *a, **kw: None)
    monkeypatch.setattr(policy, "count_tokens", lambda *a: pytest.fail("host tokenizer must never substitute for server tokenizer"))
    monkeypatch.delenv("DECOMPLITE_SK2_MODE", raising=False)
    threads = [threading.Thread(target=s.serve_forever, daemon=True) for s in (upstream, proxy)]
    for t in threads: t.start()
    try: yield f"http://127.0.0.1:{proxy.server_port}/{key}", state
    finally:
        for s in (proxy, upstream): s.shutdown(); s.server_close()
        for t in threads: t.join()


def test_gateway_accepts_legacy_live_context_and_exact_input_boundary(gateway):
    base, state = gateway
    assert requests.get(base + "/v1/models").json()["data"][0]["max_model_len"] == 65536
    response = requests.post(base + "/v1/completions", json={"model": "old", "prompt": "x", "max_tokens": 10})
    assert response.status_code == 200
    assert state["calls"][0]["max_tokens"] == 32768


@pytest.mark.parametrize("change", [{"count": 32769}, {"context": 32768}, {"tokenizer": False}])
def test_gateway_rejects_before_generation_when_context_or_count_is_unverified(gateway, change):
    base, state = gateway
    state.update(change)
    response = requests.post(base + "/v1/completions", json={"model": "old", "prompt": "x"})
    assert response.status_code == 400
    assert state["calls"] == []


def test_native_lora_capacity_never_queries_the_legacy_context_route(gateway):
    base, state = gateway
    adapter = "sccdec-lora-paper-vllm:sccdec"
    state.update(native_capacity=True, context_status=404, cards=[
        {"id": "sccdec-lora-paper-vllm", "max_model_len": 65536},
        {"id": adapter, "max_model_len": None}])
    response = requests.get(base + "/v1/models")
    response.raise_for_status()
    assert response.json()["data"][1] == {"id": adapter, "max_model_len": 65536}
    response = requests.post(base + "/v1/chat/completions",
                            json={"model": adapter, "messages": [{"role": "user", "content": "x"}]})
    assert response.status_code == 200
    assert state["calls"][0]["model"] == adapter
    assert state["calls"][0]["max_tokens"] == 32768
    assert state["context_queries"] == 0
    assert state["tokenization_requests"][0] == {"model": adapter, "prompt": "int f(void){return 0;}"}


@pytest.mark.parametrize("capacity", [32768, 0, -1, True, "65536", None])
def test_native_unverified_or_short_capacity_still_blocks_generation(gateway, capacity):
    base, state = gateway
    state.update(native_capacity=True, context_status=404, context=capacity)
    response = requests.post(base + "/v1/completions", json={"model": "old", "prompt": "x"})
    assert response.status_code == 400
    assert state["calls"] == []
    assert state["context_queries"] == 0
