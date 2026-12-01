#!/usr/bin/env python3
"""Check staged references with decomp-lite itself; never call a model."""
import argparse
import csv
import hashlib
import json
import os
from pathlib import Path
import sys


def sha(path):return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--project-root',type=Path,default=Path.cwd())
    ap.add_argument('--opt',default='O0')
    ap.add_argument('--limit',type=int)
    ap.add_argument('--name',action='append',help='Optional exact original function names to check')
    ap.add_argument('--force',action='store_true',help='Recheck completed references')
    args=ap.parse_args()
    project=args.project_root.expanduser().resolve()
    sys.path.insert(0,str(project))
    from decomplite import build as B,evaluate as E
    from decomplite.config import RepoSelection,OPT_LEVELS
    from decomplite.datasets import load_dataset
    if args.opt not in OPT_LEVELS:ap.error(f'Choose an optimization supported by this checkout: {OPT_LEVELS}')
    samples={}
    for split in ('test_real','valid_real'):
        samples.update(load_dataset(RepoSelection('exebench_'+split,path=project/('datasets/exebench_'+split+'_500.py'))))
    if args.name:
        missing=set(args.name)-set(samples)
        if missing:ap.error(f'Unknown names: {sorted(missing)}')
        samples={n:s for n,s in samples.items() if n in args.name}
    if args.limit:samples=dict(list(samples.items())[:args.limit])
    directory=project/'reports/exebench_500_reference_check'
    directory.mkdir(parents=True,exist_ok=True)
    cache_path=directory/('progress_'+args.opt+'.json')
    cache=json.loads(cache_path.read_text()) if cache_path.exists() else {}
    tc=B.toolchain()
    tool_versions={}
    for tool in (tc.cc,tc.cxx):
        # subprocess metadata is kept small and contains no model credentials.
        import subprocess
        p=subprocess.run([tool,'--version'],capture_output=True,text=True,check=True)
        tool_versions[tool]=p.stdout.splitlines()[0]
    code_hashes={name:sha(project/'decomplite'/name) for name in ('build.py','evaluate.py','datasets.py')}
    csv_path=directory/('references_'+args.opt+'.csv')
    columns=['name','function','opt','build_ok','compile_ok','test_passed','test_pass','test_total','status','diagnostic']
    def flush():
        tmp=cache_path.with_suffix('.json.tmp')
        tmp.write_text(json.dumps(cache,indent=2),encoding='utf-8');os.replace(tmp,cache_path)
        tmp=csv_path.with_suffix('.csv.tmp')
        with tmp.open('w',newline='',encoding='utf-8') as stream:
            w=csv.DictWriter(stream,fieldnames=columns);w.writeheader()
            for name in sorted(cache):w.writerow(cache[name]['row'])
        os.replace(tmp,csv_path)
    try:
        for index,(name,sample) in enumerate(samples.items(),1):
            fingerprint=dict(source=sha(sample.source_path),test=sha(sample.test_path),io=sha(sample.io_path),
                function=sample.function,cflags=sample.cflags,opt=args.opt,tools=tool_versions,code=code_hashes)
            fingerprint=hashlib.sha256(json.dumps(fingerprint,sort_keys=True).encode()).hexdigest()
            if not args.force and cache.get(name,{}).get('fingerprint')==fingerprint:
                print(f'{index}/{len(samples)} {name}: cached',flush=True);continue
            row=dict(name=name,function=sample.function,opt=args.opt,build_ok=0,compile_ok='',test_passed='',
                     test_pass='',test_total='',status='',diagnostic='')
            built=B.build(sample,args.opt,force=True)
            row['build_ok']=int(built.ok)
            if not built.ok:
                row.update(status='reference_build_failed',diagnostic=built.error)
            else:
                try:
                    reference=sample.source_path.read_bytes()
                    span=next(((a,b) for fn,a,b in E._function_defs(reference) if fn==sample.function),None)
                    if span is None:raise ValueError('Original target could not be located by the project parser')
                    body=reference[span[0]:span[1]].decode('utf-8')
                    checked=E.harness(sample,body,sample.function,run=True)
                    row.update({key:checked[key] if checked[key] is not None else ''
                                for key in ('compile_ok','test_passed','test_pass','test_total','status')})
                    row['diagnostic']=checked.get('compile_error') or checked.get('test_output') or ''
                except Exception as exc:
                    row.update(status='reference_check_error',diagnostic=f'{type(exc).__name__}: {exc}')
            cache[name]=dict(fingerprint=fingerprint,row=row)
            flush()
            print(f'{index}/{len(samples)} {name}: build={row["build_ok"]} RCI={row["compile_ok"]} '
                  f'RE={row["test_passed"]} {row["test_pass"]}/{row["test_total"]}',flush=True)
    except KeyboardInterrupt:
        flush();print('\nStopped; completed checks are saved. Restart to continue.',flush=True);return 130
    ready=[name for name,item in sorted(cache.items()) if item['row']['build_ok']==1 and
           item['row']['compile_ok']==1 and item['row']['test_passed']==1]
    (directory/('ready_ids_'+args.opt+'.py')).write_text('FUNCTION_IDS = '+repr(ready)+'\n',encoding='utf-8')
    print(f'Checked {len(cache)} references; {len(ready)} ready. Review {csv_path}',flush=True)
    return 0


if __name__=='__main__':sys.exit(main())
