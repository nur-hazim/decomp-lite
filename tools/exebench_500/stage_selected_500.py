#!/usr/bin/env python3
"""Stage the workbook-selected functions for decomp-lite. Default: plan only."""
from __future__ import annotations
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import sys

UPSTREAM='8b47d483c2e39ea40a304fbaac46e41a1a14272f'
SUPPORT_BLOBS={'clib/synthesizer.c':'2cfe045ec71818b83455f84e4a8ed079c5845820',
               'clib/synthesizer.h':'62b910e7dd76a03f281b5a6c3b217108467347fc',
               'nlohmann/json.hpp':'3341f02863862cf02c5e803c08eeef03ecaa840e'}


def sha(data):return hashlib.sha256(data).hexdigest()


def cpp_driver(record,stem):
    """Use decomp-lite's existing C++ + JSON protocol; do not invent tests.

    System headers are included globally before including the unchanged source
    in its own C++ namespace. This avoids C-linkage template errors and libc
    interposition. Candidate replacement still occurs in <stem>.c itself.
    """
    fname=record['fname']
    if not re.fullmatch(r'[A-Za-z_]\w*',fname):raise ValueError('Invalid fname')
    wrapper=record.get('real_exe_wrapper')
    if not isinstance(wrapper,str) or not wrapper.strip():raise ValueError('Missing real_exe_wrapper')
    include=re.compile(r'extern\s+"C"\s*\{\s*#\s*include\s+"[^"\n]+"\s*\}')
    body,count=include.subn('',wrapper,count=1)
    if count!=1:raise ValueError('Unrecognized original source include in wrapper')
    # Retain the actual include directives. No inferred headers or C types.
    dependencies=record.get('real_deps')
    if not isinstance(dependencies,str):raise ValueError('Missing original real_deps')
    headers=['#include <stdint.h>','#include <stddef.h>','#include <stdlib.h>',
             '#include <string.h>','#include <stdio.h>']
    includes=re.findall(r'^\s*(#\s*include\s*[<"][^>"\n]+[>"][^\n]*)',dependencies+'\n'+body,re.M)
    for line in includes:
        if re.search(r'clib/synthesizer\.h[>"]',line):
            line='#include <selected_500_runtime/clib/synthesizer.c>'
        elif re.search(r'nlohmann/json\.hpp[>"]',line):
            line='#include <selected_500_runtime/nlohmann/json.hpp>'
        if line not in headers:headers.append(line)
    # Every include above is now global, including C++ support definitions.
    body=re.sub(r'^\s*#\s*include[^\n]*\n?','',body,flags=re.M)
    namespace='decomplite_reference_'+stem
    call=re.compile(r'\b'+re.escape(fname)+r'(?:__bench)?\s*(?=\()')
    begin=re.search(r'clock_t\s+begin\s*=\s*clock\s*\(\s*\)\s*;',body)
    end=re.search(r'clock_t\s+end\s*=\s*clock\s*\(\s*\)\s*;',body)
    if begin and end and begin.end()<end.start():
        prefix,region,suffix=body[:begin.end()],body[begin.end():end.start()],body[end.start():]
        region,n=call.subn(namespace+'::'+fname,region)
        # Elsewhere the same spelling can denote a real libc helper. Keep those
        # calls global when importing the sample's types/globals below.
        helper=re.compile(r'(?<![:\w])'+re.escape(fname)+r'\s*(?=\()')
        prefix=helper.sub('::'+fname,prefix)
        suffix=helper.sub('::'+fname,suffix)
        body=prefix+region+suffix
    else:
        body,n=call.subn(namespace+'::'+fname,body)
    if n!=1:raise ValueError(f'Expected one target call, found {n}')
    return ('// ExeBench supplied wrapper and I/O; target C body remains unchanged.\n'
        +'\n'.join(headers)+'\n\nnamespace '+namespace+' {\n#include "'+stem+'.c"\n}\n'
        +'using namespace '+namespace+';\n'+body.lstrip())


ADAPTER='''"""The selected ExeBench folder, with explicit original function symbols."""
import json
from pathlib import Path

def load():
    root=Path(__file__).resolve().parent/"exebench"
    folder=root/"__SPLIT__"
    include=root/"_include"
    manifest=json.loads((include/"selected_500_manifest.json").read_text(encoding="utf-8"))
    for record in manifest["functions"]:
        if record["split"]!="__SPLIT__":continue
        name=record["name"]
        yield {
            "name":name,"function":record["fname"],
            "source":(folder/(name+".c")).read_text(encoding="utf-8"),
            "test":(folder/(name+"_test.cpp")).read_text(encoding="utf-8"),
            "test_ext":"cpp",
            "io":json.loads((folder/(name+"_io.json")).read_text(encoding="utf-8")),
            "cflags":["-fkeep-static-functions","-fkeep-inline-functions","-I"+str(include),
                      *record.get("link_flags",[])],
        }
'''


def verify_record(row,record,source):
    if record.get('fname')!=row['fname']:raise ValueError('Workbook fname disagrees with source record')
    target=record.get('func_def');deps=record.get('real_deps');wrapper=record.get('real_exe_wrapper')
    if not all(isinstance(v,str) for v in (target,deps,wrapper)):raise ValueError('Missing original source/dependencies/wrapper')
    context=deps+'\n'+target
    actual={'target_sha256':sha(target.encode()),'context_sha256':sha(context.encode()),
            'wrapper_sha256':sha(wrapper.encode()),
            'io_sha256':sha(json.dumps(record.get('real_io_pairs'),sort_keys=True,separators=(',',':')).encode())}
    for key,value in actual.items():
        if value!=row[key]:raise ValueError(f'{key} differs from workbook-verified archive snapshot')
    saved=source/'context.c'
    if not saved.exists():raise ValueError(f'Missing {saved}')
    context_bytes=saved.read_bytes()
    if sha(context_bytes)!=row['context_sha256']:raise ValueError('Saved context.c differs from verified original context')
    pairs=record.get('real_io_pairs')
    if not isinstance(pairs,list) or not pairs:raise ValueError('No actual I/O tests')
    for pair in pairs:
        if 'input' not in pair or 'output' not in pair:raise ValueError('Malformed test pair')
        if pair.get('dummy_funcs'):raise ValueError('Per-pair dummy definitions need review; none will be invented')
    return context_bytes,pairs


def verify_project(project):
    # Check the capabilities used, without importing model clients or reading .env.
    files={name:(project/'decomplite'/name).read_text(encoding='utf-8')
           for name in ('datasets.py','evaluate.py','build.py')}
    needed={'datasets.py':['test_ext','_test.','"cpp"','function=rec.get("function")'],
            'evaluate.py':['sample.test_path.suffix == ".cpp"','def harness(', 'def _run_tests('],
            'build.py':['sample.function or sample.name']}
    for name,tokens in needed.items():
        for token in tokens:
            if token not in files[name]:raise ValueError(f'Remote decomp-lite differs from inspected API: {name}: {token}')


def make_plan(manifest,source_root,project,support):
    verify_project(project)
    functions=manifest['functions']
    if len(functions)!=manifest['count'] or len({r['name'] for r in functions})!=len(functions):raise ValueError('Invalid selected manifest')
    dest=project/'datasets/exebench'
    files={};issues=[];records=[]
    for row in functions:
        stem=row['name']
        if row['split'] not in ('test_real','valid_real'):raise ValueError('Invalid source split')
        if stem!=row['fname'] or not re.fullmatch(r'[A-Za-z_]\w*',stem):raise ValueError('Invalid original function name')
        folder=dest/row['split']
        source=source_root/'output'/row['split']/row['function_id']/'source'
        try:
            record=json.loads((source/'record.json').read_text(encoding='utf-8'))
            context,pairs=verify_record(row,record,source)
            driver=cpp_driver(record,stem)
            headers=set(re.findall(r'#\s*include\s*[<"]([^>"\n]+)[>"]',record['real_deps']))
            links=[]
            if 'omp.h' in headers:links.append('-lgomp')
            if any(h.startswith('X11/') for h in headers):links.append('-lX11')
            if 'GL/glut.h' in headers:links.extend(['-lglut','-lGL','-lGLU'])
            if headers.intersection({'ncurses.h','curses.h'}):links.extend(['-lncurses','-ltinfo'])
            if 'pthread.h' in headers:links.append('-lpthread')
            if 'dlfcn.h' in headers:links.append('-ldl')
            row['required_headers']=sorted(headers)
            row['link_flags']=links
            files[folder/(stem+'.c')]=context
            files[folder/(stem+'_test.cpp')]=driver.encode()
            files[folder/(stem+'_io.json')]=(json.dumps(pairs,ensure_ascii=False,indent=2)+'\n').encode()
            records.append(dict(name=stem,split=row['split'],function_id=row['function_id'],source=str(source),tests=len(pairs)))
        except Exception as exc:
            issues.append(dict(name=stem,source=str(source),error=f'{type(exc).__name__}: {exc}'))
    private=dest/'_include/selected_500_runtime'
    for name,blob in SUPPORT_BLOBS.items():
        data=(support/name).read_bytes()
        git_blob=hashlib.sha1(b'blob '+str(len(data)).encode()+b'\0'+data).hexdigest()
        if git_blob!=blob:raise ValueError(f'Bundled official runtime hash mismatch: {name}')
        files[private/name]=data
    provenance=dict(upstream='https://github.com/jordiae/exebench',commit=UPSTREAM,git_blobs=SUPPORT_BLOBS)
    files[private/'provenance.json']=(json.dumps(provenance,indent=2)+'\n').encode()
    files[dest/'_include/selected_500_manifest.json']=(json.dumps(manifest,indent=2)+'\n').encode()
    yaml='repos:\n'
    for split in ('test_real','valid_real'):
        adapter='exebench_'+split+'_500'
        files[project/('datasets/'+adapter+'.py')]=ADAPTER.replace('__SPLIT__',split).encode()
        yaml+='  - name: exebench_'+split+'\n    path: datasets/'+adapter+'.py\n    functions:\n'
        yaml+=''.join('      - '+row['name']+'\n' for row in functions if row['split']==split)
        yaml+='    patterns: []\n    cflags: []\n'
    files[project/'functions_exebench_500.yaml']=yaml.encode()
    fntext='# Original C function names; source split and benchmark IDs are retained in the manifest.\nFUNCTION_NAMES_BY_SPLIT = {\n'
    for split in ('test_real','valid_real'):
        fntext+='    '+repr(split)+': [\n'
        fntext+=''.join('        '+repr(row['name'])+',\n' for row in functions if row['split']==split)
        fntext+='    ],\n'
    fntext+='}\nFUNCTION_NAMES = FUNCTION_NAMES_BY_SPLIT["test_real"] + FUNCTION_NAMES_BY_SPLIT["valid_real"]\n'
    files[project/'selected_500_functions.py']=fntext.encode()
    benchmark=project/'benchmark.yaml'
    if not benchmark.exists():raise ValueError(f'Missing existing benchmark config: {benchmark}')
    text=benchmark.read_text(encoding='utf-8')
    text,count=re.subn(r'^functions_from\s*:.*$', 'functions_from: functions_exebench_500.yaml',text,flags=re.M)
    if count!=1:raise ValueError('benchmark.yaml needs one top-level functions_from setting; no config will be guessed')
    files[project/'benchmark_exebench_500.yaml']=text.encode()
    return files,issues,records


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source-root',type=Path,required=True,help='Existing ~/exebench_metrics folder')
    parser.add_argument('--project-root',type=Path,required=True,help='Existing ~/decomp-lite folder')
    parser.add_argument('--manifest',type=Path,default=Path(__file__).with_name('selected_500_manifest.json'))
    parser.add_argument('--runtime',type=Path,default=Path(__file__).with_name('runtime'))
    parser.add_argument('--apply',action='store_true',help='Copy after validating every source and detecting conflicts')
    parser.add_argument('--dry-run',action='store_true',help='Explicit plan only (the default)')
    args=parser.parse_args()
    if args.apply and args.dry_run:parser.error('Choose --apply or --dry-run')
    source=args.source_root.expanduser().resolve();project=args.project_root.expanduser().resolve()
    manifest=json.loads(args.manifest.read_text(encoding='utf-8'))
    files,issues,records=make_plan(manifest,source,project,args.runtime.resolve())
    conflicts=[str(p) for p,data in files.items() if p.exists() and (not p.is_file() or p.read_bytes()!=data)]
    same=sum(p.exists() and p.is_file() and p.read_bytes()==b for p,b in files.items())
    report=dict(workbook_sha256=manifest['workbook_sha256'],selected=manifest['count'],
        source_root=str(source),project_root=str(project),destination=str(project/'datasets/exebench'),
        source_sets_validated=len(records),planned_files=len(files),already_identical=same,source_issues=issues,
        conflicts=conflicts,records=records,applied=False)
    report_path=args.manifest.parent/'staging_report.json'
    if issues or conflicts:
        report_path.write_text(json.dumps(report,indent=2),encoding='utf-8')
        print(json.dumps({k:v for k,v in report.items() if k!='records'},indent=2))
        print(f'STOPPED before copying: review {report_path}',file=sys.stderr)
        return 2
    if args.apply:
        for p,data in files.items():
            if p.exists():continue # Identical existing files were checked above.
            p.parent.mkdir(parents=True,exist_ok=True)
            temp=p.with_name(p.name+'.selected500.tmp')
            with temp.open('wb') as f:
                f.write(data);f.flush();os.fsync(f.fileno())
            # No overwrite, including another program creating a file after planning.
            try:os.link(temp,p)
            except FileExistsError:
                if p.read_bytes()!=data:raise RuntimeError(f'Destination changed during staging: {p}')
            finally:temp.unlink(missing_ok=True)
        report['applied']=True
    report_path.write_text(json.dumps(report,indent=2),encoding='utf-8')
    print(f'{len(records)}/{manifest["count"]} source/driver/I/O sets verified; {len(files)} files planned; {same} already identical.')
    print('COPIED. Original source files were preserved.' if args.apply else 'DRY RUN: destination unchanged. Repeat with --apply to copy.')
    print(f'Exact filename stems: {project / "selected_500_functions.py"}')
    print(f'Config: {project / "benchmark_exebench_500.yaml"}')
    print(f'Report: {report_path}')
    return 0


if __name__=='__main__':
    try:sys.exit(main())
    except Exception as exc:
        print(f'ERROR: {type(exc).__name__}: {exc}',file=sys.stderr)
        sys.exit(1)
