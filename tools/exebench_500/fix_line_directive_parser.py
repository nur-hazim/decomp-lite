#!/usr/bin/env python3
"""Repair tree-sitter handling of ExeBench's bare # line directives; keep C files intact."""
import argparse
from pathlib import Path

OLD='    out, stack = [], [_parser().parse(data).root_node]'
NEW='''    # ExeBench contains bare GCC line directives (e.g. # 1). Mask only
    # those lines for parsing, retaining every byte offset in the original C.
    import re
    parsed = re.sub(rb'(?m)^[ \\t]*#[ \\t]*(?:[0-9]+|line\\b)[^\\r\\n]*',
                    lambda m: b" " * len(m.group()), data)
    out, stack = [], [_parser().parse(parsed).root_node]'''

def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--project-root',type=Path,default=Path.cwd())
    args=ap.parse_args()
    path=args.project_root/'decomplite/evaluate.py'
    text=path.read_text(encoding='utf-8')
    if NEW in text:
        print('Parser fix already applied.');return
    if text.count(OLD)!=1:raise SystemExit('STOP: evaluate.py differs from the inspected version; review manually.')
    backup=path.with_name('evaluate.py.before_exebench_line_fix')
    if backup.exists() and backup.read_bytes()!=path.read_bytes():
        raise SystemExit('STOP: a different parser backup already exists.')
    if not backup.exists():backup.write_bytes(path.read_bytes())
    updated=text.replace(OLD,NEW)
    compile(updated,str(path),'exec')
    path.write_text(updated,encoding='utf-8')
    print('Applied parser fix; original saved to '+str(backup))

if __name__=='__main__':main()
