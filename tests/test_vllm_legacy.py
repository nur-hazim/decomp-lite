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
            if "raw_response" in state:
                self.send_response(state.get("response_status", 500)); self.end_headers()
                self.wfile.write(state["raw_response"].encode())
            else:
                self.send_json({"choices": [{"text": "int f(void){return 0;}"}]}, state.get("response_status", 200))

        def log_message(self, *args): pass

    upstream = ThreadingHTTPServer(("127.0.0.1", 0), Upstream)
    key = "llm4decompile-6.7b-v1.5-vllm"
    exports = tmp_path / "vllm.env"
    exports.write_text(f"VLLM_BASE_URL_LLM4DECOMPILE_6_7B_V1_5_VLLM=http://127.0.0.1:{upstream.server_port}\n")
    proxy = ThreadingHTTPServer(("127.0.0.1", 0), policy.Handler)
    for target in ("STRUCT", "IDENT"):
        with exports.open("a") as output:
            output.write(f"VLLM_BASE_URL_SK2DECOMPILE_{target}_VLLM=http://127.0.0.1:{upstream.server_port}\n")
    proxy.exports, proxy.audit, proxy.audit_lock = exports, tmp_path / "calls.jsonl", threading.Lock()
    state["archives"], state["captures"] = [], []
    monkeypatch.setattr(policy, "_ACTIVE_SK2", None)
    monkeypatch.setattr(policy, "capture_backend", lambda *a: state["captures"].append(a))
    monkeypatch.setattr(policy.Handler, "archive_request_error", lambda *a, **kw: state["archives"].append((a[1:], kw)))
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


@pytest.mark.parametrize("change,status", [({"count": 32769}, 400), ({"context": 32768}, 400), ({"tokenizer": False}, 503)])
def test_gateway_rejects_before_generation_when_context_or_count_is_unverified(gateway, change, status):
    base, state = gateway
    state.update(change)
    response = requests.post(base + "/v1/completions", json={"model": "old", "prompt": "x"})
    assert response.status_code == status
    assert state["calls"] == []


def test_empty_upstream_500_keeps_http_evidence_and_is_not_a_client_error(gateway):
    base, state = gateway
    state.update(raw_response="", response_status=500)
    response = requests.post(base + "/v1/completions", json={"model": "old", "prompt": "x"})
    assert response.status_code == 503
    assert "upstream HTTP 500" in response.json()["error"]
    assert "JSONDecodeError" not in response.text
    archived, _ = state["archives"][-1]
    assert archived[3] == dict(http_status=500, raw_body="")
    assert len(state["calls"]) == 1  # Do not silently replay an ambiguous generation.


def test_sk2_restarts_after_dead_service_without_replaying_failed_generation(gateway, monkeypatch):
    import subprocess
    base, state = gateway
    base = base.rsplit("/", 1)[0] + "/sk2decompile-struct-vllm"
    monkeypatch.setenv("DECOMPLITE_SK2_MODE", "swap")
    monkeypatch.setenv("DECOMPLITE_SK2_LAUNCHER", "private-launcher.sh")
    launches = []
    monkeypatch.setattr(subprocess, "run", lambda *a, **kw: launches.append(a[0]))
    state.update(raw_response="", response_status=500)
    payload = {"model": "old", "prompt": "unchanged request"}
    assert requests.post(base + "/v1/completions", json=payload).status_code == 503
    assert policy._ACTIVE_SK2 is None
    assert len(launches) == len(state["calls"]) == len(state["captures"]) == 1
    del state["raw_response"]; state["response_status"] = 200
    assert requests.post(base + "/v1/completions", json=payload).status_code == 200
    assert len(launches) == len(state["calls"]) == 2
    assert policy._ACTIVE_SK2 == "sk2decompile-struct-vllm"


def test_sk2_switch_failure_archives_the_exact_unsubmitted_payload(gateway, monkeypatch):
    import subprocess
    base, state = gateway
    base = base.rsplit("/", 1)[0] + "/sk2decompile-struct-vllm"
    monkeypatch.setenv("DECOMPLITE_SK2_MODE", "swap")
    monkeypatch.setenv("DECOMPLITE_SK2_LAUNCHER", "private-launcher.sh")
    def fail(command, **kw): raise subprocess.CalledProcessError(1, command)
    monkeypatch.setattr(subprocess, "run", fail)
    payload = dict(model="old", prompt="preserve me", max_tokens=77)
    assert requests.post(base + "/v1/completions", json=payload).status_code == 503
    archived, _ = state["archives"][-1]
    assert archived[2] == payload
    assert state["calls"] == []
    assert len(state["archives"]) == len(state["captures"]) == 1


def test_repeated_sk2_crashes_back_off_but_do_not_block_other_models(gateway, monkeypatch):
    import subprocess
    base, state = gateway
    sk2 = base.rsplit("/", 1)[0] + "/sk2decompile-struct-vllm"
    monkeypatch.setenv("DECOMPLITE_SK2_MODE", "swap")
    monkeypatch.setenv("DECOMPLITE_SK2_LAUNCHER", "private-launcher.sh")
    launches = []
    monkeypatch.setattr(subprocess, "run", lambda *a, **kw: launches.append(a[0]))
    state.update(raw_response="", response_status=500)
    payload = dict(model="old", prompt="x")
    for _ in range(3):
        assert requests.post(sk2 + "/v1/completions", json=payload).status_code == 503
    assert len(launches) == len(state["calls"]) == len(state["captures"]) == 2
    del state["raw_response"]; state["response_status"] = 200
    assert requests.post(base + "/v1/completions", json=payload).status_code == 200
    assert requests.post(sk2 + "/v1/completions", json=payload).status_code == 503


def test_sk2_input_budget_failure_keeps_the_healthy_checkpoint(gateway, monkeypatch):
    import subprocess
    base, state = gateway
    base = base.rsplit("/", 1)[0] + "/sk2decompile-struct-vllm"
    monkeypatch.setenv("DECOMPLITE_SK2_MODE", "swap")
    monkeypatch.setenv("DECOMPLITE_SK2_LAUNCHER", "private-launcher.sh")
    launches = []
    monkeypatch.setattr(subprocess, "run", lambda *a, **kw: launches.append(a[0]))
    state["count"] = 32769
    assert requests.post(base + "/v1/completions", json=dict(model="old", prompt="x")).status_code == 400
    state["count"] = 32768
    assert requests.post(base + "/v1/completions", json=dict(model="old", prompt="x")).status_code == 200
    assert len(launches) == 1 and not state["captures"]


def test_sk2_backoff_expires_and_does_not_evict_a_healthy_partner(gateway, monkeypatch):
    import subprocess
    import time
    base, state = gateway
    root = base.rsplit("/", 1)[0]
    struct, ident = root + "/sk2decompile-struct-vllm", root + "/sk2decompile-ident-vllm"
    clock = [0]
    monkeypatch.setattr(policy, "time", SimpleNamespace(monotonic=lambda: clock[0], time_ns=time.time_ns))
    monkeypatch.setenv("DECOMPLITE_SK2_MODE", "swap")
    monkeypatch.setenv("DECOMPLITE_SK2_LAUNCHER", "private-launcher.sh")
    launches = []
    monkeypatch.setattr(subprocess, "run", lambda *a, **kw: launches.append(a[0]))
    state.update(raw_response="", response_status=500)
    payload = dict(model="old", prompt="x")
    for _ in range(2):
        assert requests.post(struct + "/v1/completions", json=payload).status_code == 503
    del state["raw_response"]; state["response_status"] = 200
    assert requests.post(ident + "/v1/completions", json=payload).status_code == 200
    assert requests.post(struct + "/v1/completions", json=payload).status_code == 503
    assert requests.post(ident + "/v1/completions", json=payload).status_code == 200
    assert len(launches) == 3
    clock[0] = 61
    assert requests.post(struct + "/v1/completions", json=payload).status_code == 200
    assert requests.post(struct + "/v1/completions", json=payload).status_code == 200
    assert len(launches) == 4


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
