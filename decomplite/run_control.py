"""Isolate runtime failures, retain their evidence, and publish a retry queue."""
from contextlib import contextmanager, ExitStack
import csv
import json
from pathlib import Path
import re
import subprocess
import time
import traceback


class RunControl:
    def __init__(self, args, env):
        self.args, self.env, self.root = args, env, args.run_root
        self.errors, self.catalog = [], {}

    def cells(self, path, pipelines=None):
        if path not in self.catalog:
            from decomplite import config
            from decomplite.benchmark import resolve
            cfg = config.load(path)
            self.catalog[path] = (cfg, resolve(cfg, {})[2])
        cells = self.catalog[path][1]
        names = set(pipelines.split(",")) if pipelines else None
        return [c for c in cells if names is None or c.pipeline.name in names]

    def record(self, stage, exc, cells=(), log=None):
        event = dict(stage=stage, error=f"{type(exc).__name__}: {exc}", time_ns=time.time_ns(),
                     traceback="".join(traceback.format_exception(type(exc), exc, exc.__traceback__)),
                     log=str(log) if log else None)
        self.errors.append(event)
        try:
            with (self.root / "runtime_errors.jsonl").open("a", encoding="utf-8") as f:
                f.write(json.dumps(event) + "\n")
        except OSError as error:
            print("Could not persist runtime event:", error, flush=True)
        print("Continuing after runtime failure:", stage, event["error"], flush=True)
        from decomplite import build as B
        from decomplite.diagnostics import save_error
        for cell in cells:
            if cell.unsupported: continue
            try:
                if cell.is_current(): continue
                try: meta = cell.meta()
                except Exception as error: meta = dict(metadata_error=str(error))
                output = cell.out_path.read_text(encoding="utf-8") if cell.out_path.exists() else None
                artifact = save_error(cell.pipeline.name, cell.sample.repo + "_" + cell.sample.name, cell.opt,
                    stage=stage, error=event["error"], metadata=dict(meta, runtime_event=event),
                    output=output, exception=exc)
                meta.update(status="error", execution_status="not_run", error=event["error"],
                            runtime_stage=stage, error_artifact=artifact)
                cell.meta_path.parent.mkdir(parents=True, exist_ok=True)
                B.write_atomic(cell.meta_path, json.dumps(meta, indent=2))
            except Exception as error:
                print("Could not persist cell failure:", cell.label(), error, flush=True)

    def attempt(self, stage, operation, cells=()):
        try:
            operation()
            return True
        except Exception as exc:
            self.record(stage, exc, cells)
            return False

    def command(self, stage, parts, cells=()):
        name = re.sub(r"[^A-Za-z0-9_.-]", "_", stage)
        log = self.root / "stage_logs" / (str(time.time_ns()) + "_" + name + ".log")
        proc = None
        try:
            log.parent.mkdir(parents=True, exist_ok=True)
            with log.open("w", encoding="utf-8") as output:
                proc = subprocess.Popen(list(map(str, parts)), cwd=Path(__file__).resolve().parents[1],
                    env=self.env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors="replace")
                for line in proc.stdout:
                    output.write(line); output.flush()
                    print(line, end="", flush=True)
                code = proc.wait()
            if code: raise subprocess.CalledProcessError(code, list(map(str, parts)))
            return True
        except Exception as exc:
            self.record(stage, exc, cells, log)
            return False
        finally:
            if proc is not None and proc.poll() is None:
                proc.terminate()
                try: proc.wait(timeout=30)
                except subprocess.TimeoutExpired: proc.kill(); proc.wait()

    @contextmanager
    def service(self, command, log, url, stage, factory, wait, cells=()):
        stack = ExitStack()
        ready = False
        try:
            try:
                proc = stack.enter_context(factory(command, log, self.env))
                wait(url, proc)
                ready = True
            except Exception as exc:
                self.record(stage, exc, cells, log)
            yield ready
        finally:
            try: stack.close()
            except Exception as exc: self.record(stage + "_cleanup", exc)

    def finish(self, configs, *, parent=None, hidden_evaluation_pending=False):
        from decomplite.hidden_all20 import cell_key
        from decomplite.unsupported import digest
        from decomplite.rerun import dump
        queue, planned, looping, hidden_total = {}, 0, set(), 0
        summary = self.root / "final_hidden/summary.csv"
        if summary.is_file():
            try:
                with summary.open(newline="", encoding="utf-8") as f:
                    for row in csv.DictReader(f):
                        if row.get("Is_Overtoken") == "1":
                            looping.add("/".join(row[k] for k in ("pipeline", "model", "repo", "opt", "function")))
            except Exception as exc: self.record("retry_summary", exc)
        for path in configs:
            try: cells = self.cells(path)
            except Exception as exc:
                self.record("retry_catalog", exc); continue
            original_failures = set()
            settings = self.catalog.get(path, (None, cells))[0]
            original_summary = getattr(settings, "report_out_dir", self.root / "no_report") / "summary.csv"
            if original_summary.is_file():
                try:
                    with original_summary.open(newline="", encoding="utf-8") as summary_file:
                        for row in csv.DictReader(summary_file):
                            row_key = "/".join(row[k] for k in ("pipeline", "model", "repo", "opt", "function"))
                            if row.get("Is_Overtoken") == "1": looping.add(row_key)
                            if (row.get("generated") == "1" and
                                    (any(row.get(k) == "0" for k in ("standalone_compile", "compile_ok", "test_passed"))
                                     or any(int(row.get(k) or 0) > 0 for k in ("original_assert_failed", "original_assert_not_run"))
                                     or row.get("eval_status") == "evaluation_error")):
                                original_failures.add(row_key)
                except Exception as exc: self.record("retry_original_summary", exc)
            for cell in cells:
                planned += 1
                if hidden_evaluation_pending:
                    from decomplite.hidden_cases.finite_domains import required_count
                    hidden_total += required_count(cell.sample)
                reasons = []
                if cell.unsupported: reasons.append("unsupported")
                else:
                    if cell_key(cell) in looping: reasons.append("agentic_loop")
                    if cell_key(cell) in original_failures: reasons.append("original_evaluation_failed")
                    try:
                        if not cell.is_current(): reasons.append("generation_missing_or_failed")
                    except Exception: reasons.append("generation_metadata_error")
                    detail = self.root / "final_hidden/cells" / (cell_key(cell) + ".json")
                    if not hidden_evaluation_pending and not detail.exists(): reasons.append("evaluation_not_run")
                    elif not hidden_evaluation_pending:
                        try:
                            result = json.loads(detail.read_text(encoding="utf-8"))["result"]
                            if result["hidden"].get("hidden_test_passed") != 1 or result["original"].get("test_passed") != 1:
                                reasons.append("evaluation_failed")
                        except Exception: reasons.append("evaluation_metadata_error")
                if reasons:
                    try: source_sha = digest(cell.sample.source_path)
                    except Exception as exc:
                        source_sha = None
                        reasons.append("source_unavailable")
                        self.record("retry_source_identity", exc)
                    queue[cell_key(cell)] = dict(config=str(path), pipeline=cell.pipeline.name, model=cell.model,
                        repo=cell.sample.repo, function=cell.sample.name, opt=cell.opt, reasons=reasons,
                        source_sha256=source_sha, unsupported=cell.unsupported)
        dump(self.root / "retry_queue.json", dict(schema=1, parent=str(parent) if parent else None,
            origin_run_root=str(getattr(self.args, "origin_run_root", self.root)),
            entries=queue, configs=list(map(str, configs))))
        completion = dict(planned_cells=planned, retry_cells=len(queue),
            runtime_stage_errors=len(self.errors), status="completed_with_pending_cells" if queue else
            "completed_with_errors" if self.errors else "complete",
            finished_ns=time.time_ns(), parent=str(parent) if parent else None)
        if hidden_evaluation_pending:
            completion.update(status="generation_concluded_hidden_pending", hidden_evaluation_status="pending",
                              hidden_assertions_requested=20 * planned,
                              hidden_assertions_planned=hidden_total, hidden_assertions_executed=0,
                              hidden_assertions_not_run=hidden_total,
                              hidden_finite_domain_shortfall=20 * planned-hidden_total)
        dump(self.root / "RUN_COMPLETE.json", completion)
        print(f"Run concluded: {planned} planned cells; {len(queue)} queued for optional follow-up.", flush=True)
