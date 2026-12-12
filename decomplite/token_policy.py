"""Rerun-only request gateway: count complete prompts, never truncate or rescale RoPE."""
from __future__ import annotations

import argparse
import json
import os
from pathlib import Path
import re
import threading
import time
from contextlib import nullcontext
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

INPUT = OUTPUT = 32768
CONTEXT = INPUT + OUTPUT
REPOS = {
    "llm4decompile-6.7b-v1.5-vllm": "LLM4Binary/llm4decompile-6.7b-v1.5",
    "llm4decompile-22b-v2-vllm": "LLM4Binary/llm4decompile-22b-v2",
    "sccdec-lora-paper-vllm": "LLM4Binary/llm4decompile-6.7b-v1.5",
    "gemma4-31b-it-vllm": "google/gemma-4-31B-it",
    "sk2decompile-struct-vllm": "LLM4Binary/sk2decompile-struct-6.7b",
    "sk2decompile-ident-vllm": "LLM4Binary/sk2decompile-ident-6.7b",
}
_TOKENIZERS = {}
_LOCK = threading.Lock()
_SK2_LOCK = threading.Lock()
_ACTIVE_SK2 = None


def apply_models(models):
    for key in REPOS:
        models[key].update(max_tokens=OUTPUT, num_ctx=CONTEXT, max_input_tokens=INPUT)
    # These clients bypass the model registry; set before pipeline imports.
    os.environ["A4D_AUTHOR_MAX_TOKENS"] = str(OUTPUT)
    os.environ["FIDELITYGPT_MAX_TOKENS"] = str(OUTPUT)
    os.environ["DEGPT_MAX_TOKENS"] = str(OUTPUT)


def enforce(payload, count):
    if not isinstance(count, int) or count < 1:
        raise ValueError("tokenizer returned an invalid prompt count")
    if count > INPUT:
        raise ValueError(f"input_budget_exceeded: {count} > {INPUT}; no truncation or model call")
    result = dict(payload)
    result.pop("max_completion_tokens", None)
    result["max_tokens"] = OUTPUT
    if result.get("truncate_prompt_tokens") is not None:
        raise ValueError("prompt truncation is forbidden")
    if result.get("stream"):
        raise ValueError("this audited gateway requires non-streaming model calls")
    return result


def count_tokens(key, payload):
    """Use the checkpoint's actual tokenizer, including chat template and history.

    Runs on CPU on the GPU host. Does not instantiate a model or alter its config.
    The host environment must have a Transformers version supporting all tokenizers.
    """
    with _LOCK:
        if key not in _TOKENIZERS:
            from transformers import AutoTokenizer
            _TOKENIZERS[key] = AutoTokenizer.from_pretrained(REPOS[key])
        tokenizer = _TOKENIZERS[key]
    if "messages" in payload:
        options = dict(payload.get("chat_template_kwargs") or {})
        options.update(tokenize=True, add_generation_prompt=True)
        if payload.get("tools"):
            options["tools"] = payload["tools"]
        return len(tokenizer.apply_chat_template(payload["messages"], **options))
    prompt = payload["prompt"]
    if isinstance(prompt, list) and all(type(x) is int for x in prompt):
        return len(prompt)
    if not isinstance(prompt, str):
        raise ValueError("only single prompts are supported")
    return len(tokenizer.encode(prompt, add_special_tokens=payload.get("add_special_tokens", True)))


def check_tokenizers():
    """Catch missing/gated/incompatible CPU tokenizers before corpus audits."""
    counts, failures = {}, {}
    for key in REPOS:
        payload = ({"messages": [{"role": "user", "content": "int f(void){return 0;}"}]}
                   if key == "gemma4-31b-it-vllm" else {"prompt": "int f(void){return 0;}"})
        try:
            counts[key] = count_tokens(key, payload)
            if counts[key] < 1: raise ValueError("empty tokenizer result")
        except Exception as exc:
            failures[key] = f"{type(exc).__name__}: {exc}"
    if failures:
        raise ValueError("CPU tokenizer setup failed: " + json.dumps(failures))
    return counts


def endpoints(path):
    values = {}
    for line in Path(path).read_text().splitlines():
        m = re.match(r"(?:export\s+)?([A-Z0-9_]+)=(.*)", line.strip())
        if m:
            values[m[1]] = m[2].strip("'\"")
    return values


def model_cards(requests, base, headers):
    """Use live engine metadata, never infer serving capacity from HF config."""
    response = requests.get(base + "/v1/models", headers=headers, timeout=30)
    response.raise_for_status()
    result = response.json()
    runtime = None
    for card in result.get("data", []):
        if card.get("max_model_len") is not None:
            continue
        # vLLM 0.6.4 omits capacity on LoRA model cards, but its native
        # /tokenize reports the serving engine's max_model_len for that model.
        response = requests.post(base + "/tokenize", headers=headers,
                                 json={"model": card["id"], "prompt": "int f(void){return 0;}"}, timeout=60)
        response.raise_for_status()
        metadata = response.json()
        if "max_model_len" in metadata:
            length = metadata["max_model_len"]
        else:
            # Retain compatibility with the pinned 0.4.0 adapter's context route.
            if runtime is None:
                context = requests.get(base + "/rerun/context", headers=headers, timeout=30)
                context.raise_for_status()
                runtime = context.json()
            if runtime.get("vllm_version") != "0.4.0" or card["id"] != runtime.get("served_model"):
                raise ValueError("unverified legacy engine context for " + card["id"])
            length = runtime.get("max_model_len")
        if type(length) is not int or length < 1:
            raise ValueError("invalid live engine context for " + card["id"])
        card["max_model_len"] = length
    return result


class Handler(BaseHTTPRequestHandler):
    def reply(self, status, value):
        body = json.dumps(value).encode()
        self.send_response(status)
        self.send_header("Content-Type", "application/json")
        self.send_header("Content-Length", str(len(body)))
        self.end_headers()
        self.wfile.write(body)

    def dispatch(self):
        global _ACTIVE_SK2
        import requests
        try:
            if self.path == "/health":
                return self.reply(200, dict(input=INPUT, output=OUTPUT, context=CONTEXT))
            parts = self.path.strip("/").split("/")
            key = parts[0]
            trace_id = parts[1] if len(parts) > 2 and re.fullmatch(r"[0-9a-f]{64}", parts[1]) else None
            route = "/".join(parts[2:] if trace_id else parts[1:])
            if key not in REPOS or route not in ("v1/models", "v1/completions", "v1/chat/completions"):
                return self.reply(404, {"error": "unknown model/route"})
            swapping = os.environ.get("DECOMPLITE_SK2_MODE") == "swap" and key.startswith("sk2decompile-")
            with _SK2_LOCK if swapping else nullcontext():
                if swapping and _ACTIVE_SK2 != key:
                    import subprocess
                    target = "sk2decompile-struct" if "struct" in key else "sk2decompile-ident"
                    subprocess.run(["bash", os.environ["DECOMPLITE_SK2_LAUNCHER"], "switch", target], check=True)
                    _ACTIVE_SK2 = key
                elif not key.startswith("sk2decompile-"):
                    _ACTIVE_SK2 = None
                self.forward(key, route, requests, trace_id)
        except Exception as exc:
            self.reply(400, {"error": f"{type(exc).__name__}: {exc}"})

    def forward(self, key, route, requests, trace_id=None):
        try:
            variable = "VLLM_BASE_URL_" + re.sub("[^A-Za-z0-9]", "_", key).upper()
            base = endpoints(self.server.exports).get(variable) or os.environ.get(variable)
            if not base:
                raise ValueError("missing endpoint: " + variable)
            base = base.rstrip("/").removesuffix("/v1")
            if ":11901" in base:
                raise ValueError("recursive gateway endpoint")
            headers = ({"Authorization": "Bearer " + os.environ["VLLM_API_KEY"]}
                       if os.environ.get("VLLM_API_KEY") else {})
            if self.command == "GET" and route == "v1/models":
                return self.reply(200, model_cards(requests, base, headers))
            payload = None
            if self.command == "POST":
                length = int(self.headers.get("Content-Length", 0))
                if not 0 < length <= 8 * 1024 * 1024:
                    raise ValueError("invalid request length")
                payload = json.loads(self.rfile.read(length))
                # Prefer server-side counting so tokenization matches its deployed revision.
                count_payload = {k: v for k, v in payload.items() if k in
                                 ("model", "prompt", "messages", "tools", "chat_template_kwargs", "add_special_tokens")}
                if "messages" in count_payload:
                    count_payload["add_generation_prompt"] = True
                cards = model_cards(requests, base, headers)
                card = next((c for c in cards.get("data", []) if c["id"] == payload["model"]), None)
                if card is None or not isinstance(card.get("max_model_len"), int) or card["max_model_len"] < CONTEXT:
                    raise ValueError("endpoint must advertise at least 65536 context tokens")
                counted = requests.post(base + "/tokenize", json=count_payload, headers=headers, timeout=60)
                # Legacy deployments receive the exact tokenizer endpoint from
                # our pinned-image adapter. Never substitute host tokenizers.
                counted.raise_for_status()
                count = counted.json()["count"]
                payload = enforce(payload, count)
                with self.server.audit_lock:
                    with self.server.audit.open("a", encoding="utf-8") as f:
                        f.write(json.dumps(dict(model=key, input_tokens=count, max_tokens=OUTPUT)) + "\n")
            started = time.time_ns()
            response = requests.request(self.command, base + "/" + route, json=payload,
                                        headers=headers, timeout=7200)
            result = response.json()
            if trace_id and payload is not None and os.environ.get("DECOMPLITE_TRACE_DIR"):
                choices = result.get("choices") or []
                choice = choices[0] if choices else {}
                output = choice.get("text", (choice.get("message") or {}).get("content"))
                event = dict(type="llm", name=key, input=payload, output=output,
                             children=[], started_ns=started, ended_ns=time.time_ns(),
                             input_tokens=(result.get("usage") or {}).get("prompt_tokens"),
                             output_tokens=(result.get("usage") or {}).get("completion_tokens"),
                             response_metadata=result)
                folder = Path(os.environ["DECOMPLITE_TRACE_DIR"])
                folder.mkdir(parents=True, exist_ok=True)
                with self.server.audit_lock:
                    with (folder / (trace_id + ".jsonl")).open("a", encoding="utf-8") as f:
                        f.write(json.dumps(event) + "\n")
            if response.status_code >= 400:
                self.archive_request_error(key, trace_id, payload, result, "HTTP " + str(response.status_code))
            self.reply(response.status_code, result)
        except Exception as exc:
            failed_response = locals().get("result")
            if failed_response is None and "response" in locals():
                failed_response = dict(http_status=response.status_code, raw_body=response.text)
            self.archive_request_error(key, trace_id, locals().get("payload"),
                failed_response, str(exc), exception=exc)
            self.reply(400, {"error": f"{type(exc).__name__}: {exc}"})

    def archive_request_error(self, key, trace_id, payload, response, error, exception=None):
        from decomplite.diagnostics import save_error, sccdec_usage
        context = {}
        journal = None
        if trace_id and os.environ.get("DECOMPLITE_TRACE_DIR"):
            path = Path(os.environ["DECOMPLITE_TRACE_DIR"]) / (trace_id + ".context.json")
            if path.exists():
                context = json.loads(path.read_text(encoding="utf-8"))
            journal = path.with_name(trace_id + ".jsonl")
        metadata = dict(context=context, request=payload, response=response)
        if journal is not None and journal.exists():
            events = [json.loads(line) for line in journal.read_text(encoding="utf-8").splitlines()]
            events = [event for event in events if event["started_ns"] >= context.get("started_ns", 0)]
            metadata["agent_execution_trace"] = dict(complete=False, gateway_journal=str(journal),
                trace=dict(type="agent", name=context.get("pipeline", key), input=context, output=None, children=events))
            metadata.update(sccdec_usage(metadata, context.get("pipeline", key)))
        return save_error(context.get("pipeline", key), context.get("function_id", trace_id or "unknown"),
            context.get("opt", "unknown"), stage="model_request", error=error,
            metadata=metadata, exception=exception)

    do_GET = do_POST = dispatch


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--exports", type=Path, required=True)
    p.add_argument("--audit", type=Path, required=True)
    p.add_argument("--port", type=int, default=11901)
    a = p.parse_args()
    a.audit.parent.mkdir(parents=True, exist_ok=True)
    server = ThreadingHTTPServer(("127.0.0.1", a.port), Handler)
    server.exports, server.audit, server.audit_lock = a.exports, a.audit, threading.Lock()
    server.serve_forever()


if __name__ == "__main__":
    main()
