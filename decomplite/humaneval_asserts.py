"""Re-score frozen HumanEval assertions independently, without model calls.

python -m decomplite.humaneval_asserts --workers 4

Each assertion runs in a fresh process. No failed assertion can conceal the
outcome of later assertions. The original assertion expressions are unchanged.
"""
from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
import csv
import json
from pathlib import Path
import platform
import re
import subprocess
import sys
import tempfile
import traceback

from decomplite import build as B, config, evaluate as E
from decomplite.hidden_cases.common import canonical, compile_c, run, sha
from decomplite.humaneval_support.candidate import assemble

PROTOCOL = "humaneval-assertions-v1"


def completion_marker(index):
    return "DECOMPLITE_ASSERTION_OK_"+str(index)


def split_assertions(tests: str, function: str):
    """Accept independent, literal assertion statements; reject shared test state."""
    source = tests.encode("utf-8")
    tree = E._parser().parse(source)
    mains = [n for n in tree.root_node.named_children if n.type == "function_definition"
             and E._declared_name(n.child_by_field_name("declarator"), source) == "main"]
    if tree.root_node.has_error or len(mains) != 1:
        raise ValueError("frozen tests must have one parseable main")
    main = mains[0]
    if source[main.end_byte:].strip():
        raise ValueError("unexpected declarations after frozen main")
    statements = []
    for node in main.child_by_field_name("body").named_children:
        raw = source[node.start_byte:node.end_byte].decode("utf-8")
        if node.type == "comment":
            continue
        if node.type == "return_statement" and re.fullmatch(r"return\s+0\s*;", raw):
            continue
        children = node.named_children
        if node.type != "expression_statement" or len(children) != 1 or children[0].type != "call_expression":
            raise ValueError("cannot isolate shared-state / non-assert test statements")
        call = children[0]
        name = call.child_by_field_name("function")
        if source[name.start_byte:name.end_byte] != b"assert":
            raise ValueError("frozen main contains a non-assert statement")
        # Keep the complete assertion, including its equality helper/expectation.
        statements.append(raw)
    if not statements:
        raise ValueError("no frozen assertions")
    return source[:main.start_byte].decode("utf-8"), statements


def assertion_source(sample):
    path = sample.source_path.parent/"_harness"/(sample.name+"_tests.c.txt")
    tests = path.read_text(encoding="utf-8")
    prefix, statements = split_assertions(tests, sample.function or sample.name)
    return tests, prefix, statements


def driver(sample, candidate):
    tests, prefix, statements = assertion_source(sample)
    source = sample.source_path.read_text(encoding="utf-8")
    function = sample.function or sample.name
    source = assemble(source, function, E.rename_function(candidate, function))
    cases = "\n".join(f"case {i}:{{{statement} fputs({json.dumps(chr(10)+completion_marker(i)+chr(10))},stdout); return 0;}}"
                      for i, statement in enumerate(statements))
    return (source + "\n" + prefix + "\n#include <stdio.h>\n"
            "int main(int argc,char **argv){if(argc!=2)return 97;"
            "char *end=NULL;long id=strtol(argv[1],&end,10);if(!end||*end)return 98;"
            "switch(id){\n"+cases+"\ndefault:return 99;}}\n"), len(statements)


def evaluate(sample, candidate, *, timeout=5):
    """Return true per-assertion counts, including compile/runtime/timeout failures."""
    _, _, statements = assertion_source(sample)
    total = len(statements)
    result = dict(compile_ok=0, test_passed=0, test_pass=0, test_total=total,
                  assert_pass=0, assert_total=total, assert_failed=0, assert_executed=0, assert_not_run=total,
                  Is_Partial_Pass=0, test_count_unit="assertion",
                  evaluation_protocol=PROTOCOL, assertions=[], status="ok", compile_error="")
    try:
        text, _ = driver(sample, candidate)
    except ValueError as exc:
        return dict(result,compile_error=str(exc))
    with tempfile.TemporaryDirectory(prefix="humaneval-assertion-rerun-") as td:
        work = Path(td);source = work/"assertions.c";binary = work/"assertions.x"
        source.write_text(text, encoding="utf-8")
        try:
            compile_c([B.toolchain().cc,"-std=c11","-pedantic-errors","-UNDEBUG","-O0","-w",
                       *sample.cflags,source,"-o",binary,"-lm"],work)
        except (ValueError,subprocess.TimeoutExpired) as exc:
            return dict(result,compile_error=str(exc))
        result["compile_ok"] = 1
        for i in range(total):
            try: output, status = run([binary,i],work,timeout)
            except Exception as exc:
                result["assertions"].append(dict(index=i, passed=False, status="not_run_runtime_error",
                    error=str(exc), traceback=traceback.format_exc()))
                continue
            passed = status == "ok" and completion_marker(i).encode() in (output or b'').splitlines()
            diagnostic = "pass" if passed else "missing_completion_marker" if status=='ok' else status
            result["assertions"].append(dict(index=i,passed=passed,status=diagnostic))
            result["assert_pass"] += int(passed)
            result["assert_executed"] += 1
        result["test_pass"] = result["assert_pass"]
        result["assert_failed"] = result["assert_executed"]-result["assert_pass"]
        result["assert_not_run"] = total-result["assert_executed"]
        result["test_passed"] = int(result["assert_pass"] == total)
        result["Is_Partial_Pass"] = int(result["assert_pass"] > 0)
    return result


def engine_hash():
    from decomplite.humaneval_support import candidate
    from decomplite.hidden_cases import common
    paths=[Path(__file__),Path(E.__file__),Path(candidate.__file__),Path(common.__file__)]
    return sha(b''.join(p.read_bytes().replace(b"\r\n",b"\n") for p in paths))


def cached_evaluate(sample, candidate, path, timeout):
    tests, _, statements = assertion_source(sample)
    identity = dict(protocol=PROTOCOL,engine=engine_hash(),timeout_s=timeout,
                    candidate_sha256=sha(candidate.encode()),
                    source_sha256=sha(sample.source_path.read_bytes()),
                    tests_sha256=sha(tests.encode()),cflags=list(sample.cflags))
    if path.exists():
        saved=json.loads(path.read_text(encoding="utf-8"))
        if saved.get("identity")==identity:return saved["result"]
        raise ValueError("assertion checkpoint changed; choose a new report directory: "+str(path))
    verdict=evaluate(sample,candidate,timeout=timeout)
    if verdict['assert_total']!=len(statements):raise ValueError('assertion denominator changed')
    path.parent.mkdir(parents=True,exist_ok=True)
    B.write_atomic(path,json.dumps(dict(identity=identity,result=verdict),indent=2))
    return verdict


def main(argv=None):
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--config',type=Path,default=config.ROOT/'benchmark_humaneval.yaml')
    p.add_argument('--report-dir',type=Path,default=config.ROOT/'reports/humaneval_assertions_v1')
    p.add_argument('--workers',type=int,default=4)
    p.add_argument('--timeout',type=float,default=5)
    p.add_argument('--filter-pipeline',help='comma-separated pipelines; default: all eight')
    p.add_argument('--filter-fn',help='comma-separated exact function names')
    p.add_argument('--opts',help='comma-separated optimisation levels')
    p.add_argument('--agent4-run-root',type=Path,help='evaluate new Agent4 hidden90 answers, rather than historical results')
    args=p.parse_args(argv)
    try:
        if args.workers<1 or args.timeout<=0:raise ValueError('workers/timeout must be positive')
        if platform.system()!='Linux' or platform.machine().lower() not in ('x86_64','amd64'):
            raise ValueError('assertion rerun requires native x86-64 Ubuntu/Linux')
        from decomplite.benchmark import resolve
        cfg=config.load(args.config)
        filters=dict(pipeline=args.filter_pipeline,fn=args.filter_fn,opt=args.opts)
        samples,opts,cells=resolve(cfg,filters)
        if args.agent4_run_root:
            cells=[c for c in cells if c.pipeline.method=='agent4decompile_author_xarch']
        if not cells:raise ValueError('no HumanEval cells selected')
        if any(s.repo!='multipl_e_humaneval' for s in samples):raise ValueError('HumanEval rerun cannot evaluate another dataset')
        B.toolchain()
        root=args.report_dir.resolve();root.mkdir(parents=True,exist_ok=True)
        selected={c.sample.name:c.sample for c in cells}
        from decomplite.humaneval_support.workload import load_manifest
        for directory in {s.source_path.parent for s in selected.values()}:
            load_manifest(directory,verify_sources=True)
        # Validate isolation against the accepted references before counting
        # candidate assertions. This catches any unexpected shared test state.
        def reference(sample):
            verdict=cached_evaluate(sample,sample.source_path.read_text(encoding='utf-8'),
                                    root/'references'/(sample.name+'.json'),args.timeout)
            if not verdict['test_passed']:
                raise ValueError('reference fails independently executed assertions: '+sample.name)
        with ThreadPoolExecutor(max_workers=args.workers) as pool:
            list(pool.map(reference,selected.values()))
        def one(cell):
            sample=cell.sample;_,_,statements=assertion_source(sample);total=len(statements)
            if args.agent4_run_root:
                from decomplite.hidden_cases.agent import paths
                path,metadata=paths(args.agent4_run_root,sample,cell.opt)
                meta=json.loads(metadata.read_text()) if metadata.exists() else {}
                current=(path.exists() and meta.get('source_sha256')==sha(sample.source_path.read_bytes())
                         and meta.get('output_sha256')==sha(path.read_bytes()))
            else:
                path=cell.out_path;meta=cell.meta();current=cell.is_current()
            row=dict(repo=sample.repo,function=sample.name,opt=cell.opt,pipeline=cell.pipeline.name,
                     model=cell.model,generated=int(current),compile_ok=0,test_passed=0,test_pass=0,
                     test_total=total,assert_pass=0,assert_total=total,assert_failed=0,
                     assert_executed=0,assert_not_run=total,
                     Is_Pass=0,Is_Partial_Pass=0,Is_RC=0,Is_RCI=0,
                     test_count_unit='assertion',evaluation_protocol=PROTOCOL,
                     candidate_sha256='',source_sha256=sha(sample.source_path.read_bytes()),
                     tests_sha256=sha(assertion_source(sample)[0].encode()),error='')
            from decomplite.loop_detection import evaluate as evaluate_loop
            from decomplite.unsupported import result_fields, original_not_run
            unsupported = getattr(cell, 'unsupported', None)
            row.update(result_fields(unsupported, generated=current))
            row.update(evaluate_loop(meta))
            from decomplite.diagnostics import sccdec_usage
            row.update(sccdec_usage(meta, cell.pipeline.name))
            if current:
                text=path.read_text(encoding='utf-8')
                detail=root/'details'/cell.pipeline.name/cell.model/sample.repo/cell.opt/(sample.name+'.json')
                verdict=cached_evaluate(sample,text,detail,args.timeout)
                for key in ['compile_ok','test_passed','test_pass','test_total','assert_pass','assert_total',
                            'assert_failed','assert_executed','assert_not_run','Is_Partial_Pass']:
                    row[key]=verdict[key]
                row['Is_Pass']=verdict['test_passed']
                row['Is_RC']=int(E.standalone_compile(text,cell.opt)[0])
                row['Is_RCI']=verdict['compile_ok']
                row['candidate_sha256']=sha(text.encode())
                row['error']=verdict.get('compile_error','')
            elif unsupported:
                row['test_passed'] = None
                detail=root/'details'/cell.pipeline.name/cell.model/sample.repo/cell.opt/(sample.name+'.json')
                detail.parent.mkdir(parents=True,exist_ok=True)
                B.write_atomic(detail,json.dumps(dict(identity=dict(unsupported=unsupported),
                    result=original_not_run(unsupported)),indent=2))
            else:row['error']='missing or stale answer'
            row['error_artifact']=''
            if not unsupported and (row['error'] or row['test_passed'] != 1 or row['Is_RC'] == 0 or row['Is_Overtoken'] == 1):
                from decomplite.diagnostics import save_cell_error
                row['error_artifact']=save_cell_error(cfg,cell,stage='original_assertions',
                    error=row['error'] or 'assertion failure or agentic loop',
                    metadata=dict(generation=meta,evaluation=row,agent_execution_trace=meta.get('agent_execution_trace')),
                    output=path.read_text(encoding='utf-8') if current else None)
            return row
        rows=[]
        with ThreadPoolExecutor(max_workers=args.workers) as pool:
            for i,row in enumerate(pool.map(one,cells),1):
                rows.append(row)
                if i%25==0 or i==len(cells):print(f'Assertion rerun {i}/{len(cells)}',flush=True)
        with (root/'summary.csv').open('w',newline='',encoding='utf-8') as f:
            writer=csv.DictWriter(f,fieldnames=list(rows[0]));writer.writeheader();writer.writerows(rows)
        print('Saved',root/'summary.csv')
        return 0
    except (ValueError,OSError,B.ToolchainError) as exc:
        print('error:',exc,file=sys.stderr);return 2


if __name__=='__main__':raise SystemExit(main())
