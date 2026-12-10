"""Hidden-suite separation, corpus ABI coverage, immutable outputs and native drivers."""
from dataclasses import replace
import json
import os
from pathlib import Path
import random
import shutil
import subprocess
import sys
from types import SimpleNamespace

import pytest

from decomplite.datasets import Sample
from decomplite.hidden_cases import humaneval as H
from decomplite.hidden_cases import generate as G
from decomplite.hidden_cases.common import canonical, fingerprint, load_suite, publish, sha
from decomplite import hidden


ROOT = Path(__file__).resolve().parents[1]
PREFIX = '''#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>
typedef struct he_value he_value;
struct he_value {int tag;int64_t integer;double real;char*string;size_t length;he_value*items;he_value*keys;};
'''


def fixture(tmp_path, returned="int64_t", params="int64_t he_arg_0", body="return he_arg_0+1;", extra="", calls=None):
    name = "he_HumanEval_0_fixture"
    tmp_path.mkdir(parents=True, exist_ok=True)
    (tmp_path/"_harness").mkdir(exist_ok=True)
    header = PREFIX + extra + f"\n{returned} {name}({params});\n"
    source = PREFIX + extra + f"\n{returned} {name}({params}){{{body}}}\n"
    tests = calls or f"int main(void){{ assert({name}(INT64_C(1))==2); return 0;}}"
    (tmp_path/(name+".c")).write_text(source, encoding="utf-8")
    (tmp_path/(name+"_test.c")).write_text('#include "'+name+'.c"\n'+tests, encoding="utf-8")
    (tmp_path/"_harness"/(name+"_decl.h")).write_text(header, encoding="utf-8")
    (tmp_path/"_harness"/(name+"_tests.c.txt")).write_text(tests, encoding="utf-8")
    return Sample("multipl_e_humaneval",name,tmp_path/(name+".c"),function=name,test_path=tmp_path/(name+"_test.c"))


def frozen(tmp_path, sample):
    path=G.suite_path(tmp_path,sample)
    cases=[dict(input=[i],output=i+1) for i in range(2,92)]
    excluded=G.exclusions(sample)
    digest=publish(path,sample,cases,excluded,dict(seed=1,engine=G.engine_hash()))
    manifest=dict(protocol="agent4-hidden-v1",n_cases=90,engine=G.engine_hash(),seed=1,
                  entries={sample.repo+"/"+sample.name:dict(status="complete",sha256=digest,n_cases=90)})
    (tmp_path/"manifest.json").write_text(json.dumps(manifest),encoding="utf-8")
    return path,manifest


def test_publish_rejects_padding_overlap_and_modified_cases(tmp_path):
    sample=fixture(tmp_path/"corpus")
    cases=[dict(input=[i],output=i+1) for i in range(2,92)]
    path=tmp_path/"suite.json";excluded=G.exclusions(sample)
    with pytest.raises(ValueError,match="exactly 90"):
        publish(path,sample,cases[:89],excluded,{})
    with pytest.raises(ValueError,match="distinct"):
        publish(path,sample,cases[:89]+cases[:1],excluded,{})
    with pytest.raises(ValueError,match="overlap"):
        publish(path,sample,[dict(input=[1],output=2)]+cases[:89],excluded,{})
    digest=publish(path,sample,cases,excluded,{})
    load_suite(path,sample,digest)
    altered=json.loads(path.read_text());altered['cases'][0]['output']=99
    path.write_text(json.dumps(altered))
    with pytest.raises(ValueError,match="manifest"):
        load_suite(path,sample,digest)


def test_reference_and_compiler_flags_are_bound(tmp_path):
    sample=fixture(tmp_path/"corpus");path,_=frozen(tmp_path/"suites",sample)
    with pytest.raises(ValueError,match="changed"):
        load_suite(path,replace(sample,cflags=("-DCHANGED=1",)))
    sample.test_path.write_text(sample.test_path.read_text()+"\n/* changed */")
    with pytest.raises(ValueError,match="changed"):
        load_suite(path,sample)


def test_every_bundled_humaneval_literal_and_abi_is_supported(tmp_path):
    from decomplite.humaneval_support.workload import rename_symbol
    rows=[json.loads(line) for line in (ROOT/'decomplite/humaneval_support/humaneval-c.jsonl').read_text(encoding='utf-8').splitlines()]
    count=0;registries=set()
    for row in rows:
        name='he_'+row['name'];original='he_'+__import__('re').sub(r'^HumanEval_\d+_','',row['name'])
        root=tmp_path/name;(root/'_harness').mkdir(parents=True)
        prompt=rename_symbol(row['prompt'],original,name)
        tests=rename_symbol(row['tests'],original,name)
        (root/(name+'.c')).write_text(prompt+'return 0;}\n',encoding='utf-8')
        (root/'_harness'/(name+'_decl.h')).write_text(prompt.rstrip()[:-1].rstrip()+';\n',encoding='utf-8')
        (root/'_harness'/(name+'_tests.c.txt')).write_text(tests,encoding='utf-8')
        sample=Sample('multipl_e_humaneval',name,root/(name+'.c'),function=name)
        before=fingerprint(sample)
        seeds=H.original_inputs(sample);count+=len(seeds)
        registry,ret,params=H.signature(sample);registries.update(t.kind for t in registry.values())
        proposed=list(H.candidates(sample,random.Random(100),8))
        assert proposed==list(H.candidates(sample,random.Random(100),8))
        for values in proposed:
            assert len(values)==len(params)
            for value,typ in zip(values,params):H.literal(value,typ,registry)
        H.driver(sample,proposed)
        assert before==fingerprint(sample)
    assert len(rows)==161 and count==1130
    assert registries=={'bool','int','float','string','dynamic','list','tuple','dict'}


def test_decoded_float_input_exclusion_is_semantic(tmp_path):
    sample=fixture(tmp_path,returned='double',params='double he_arg_0',body='return he_arg_0;',
        calls='int main(void){he_HumanEval_0_fixture(INT64_C(1));he_HumanEval_0_fixture(1.0);}')
    assert H.original_inputs(sample)==[[1.0],[1.0]]
    assert len(G.exclusions(sample))==1


def test_dictionary_output_order_matches_frozen_equality():
    a={'dict':[['b',2],['a',1]]};b={'dict':[['a',1],['b',2]]}
    assert H.ordered_output(a)==H.ordered_output(b)
    assert H.ordered_output({'tuple':[2,1]})!={'tuple':[1,2]}


def test_short_reference_failure_and_sanitizer_failure_never_publish(tmp_path,monkeypatch):
    sample=fixture(tmp_path/'corpus')
    monkeypatch.setattr(hidden.E,'harness',lambda *a,**kw:dict(test_passed=0,compile_error='',test_output='reference failed',status='ok'))
    result=G.generate_one(sample,tmp_path/'suites')
    assert result['status']=='reference_baseline_failed' and not G.suite_path(tmp_path/'suites',sample).exists()
    monkeypatch.setattr(hidden.E,'harness',lambda *a,**kw:dict(test_passed=1))
    monkeypatch.setattr(H,'build',lambda *a,**kw:tmp_path/'program')
    monkeypatch.setattr(H,'execute',lambda *a,**kw:(None,'sanitizer'))
    result=G.generate_one(sample,tmp_path/'suites',max_candidates=4,budget=10)
    assert result['status']=='short_suite' and result['n_cases']==0
    assert not G.suite_path(tmp_path/'suites',sample).exists()


def test_missing_suites_require_explicit_cohort_restriction(tmp_path):
    sample=fixture(tmp_path/'corpus');root=tmp_path/'suites';frozen(root,sample)
    missing=replace(sample,name='different')
    with pytest.raises(ValueError,match='no complete'):
        hidden.verify(root,[(sample,('O0',),None),(missing,('O0',),None)])
    _,complete,excluded=hidden.verify(root,[(sample,('O0',),None),(missing,('O0',),None)],allow_incomplete=True)
    assert len(complete)==len(excluded)==1


def test_all_answers_are_frozen_before_scoring_and_hidden_failure_cannot_repair(tmp_path,monkeypatch):
    from decomplite.hidden_cases import agent
    from decomplite import methods
    sample=fixture(tmp_path/'corpus');suite=tmp_path/'suites';frozen(suite,sample)
    root=tmp_path/'run';cfg=SimpleNamespace()
    args=SimpleNamespace(suite_root=suite,run_root=root,allow_incomplete=False,phase='all',
                         reuse_existing=False,backend_root=tmp_path,workers=1,timeout=3)
    selected=[(sample,('O0','O1'),cfg)];calls=[]
    monkeypatch.setattr(agent,'setup',lambda *a:None)
    monkeypatch.setattr(methods,'identity',lambda *a:None)
    def recover(s,opt,out,backend):
        calls.append(opt);path,meta=agent.paths(out,s,opt);path.parent.mkdir(parents=True,exist_ok=True)
        text=s.source_path.read_text();path.write_text(text)
        meta.write_text(json.dumps(dict(source_sha256=sha(s.source_path.read_bytes()),output_sha256=sha(text.encode()),llm_calls=1)))
    monkeypatch.setattr(agent,'recover',recover)
    def score(*a,**kw):
        assert calls==['O0','O1'] and (root/'answers_frozen.json').is_file()
        return dict(hidden_compile_ok=1,hidden_test_passed=0,hidden_test_pass=0,hidden_test_total=90,cases=[])
    monkeypatch.setattr(hidden,'score',score)
    assert hidden.run_experiment(args,selected)==0
    with pytest.raises(ValueError,match='exposed hidden'):
        hidden.run_experiment(args,selected)
    assert calls==['O0','O1']
    args.phase='eval'
    path,_=agent.paths(root,sample,'O0');path.write_text(path.read_text()+'\n/* repair after hidden */')
    with pytest.raises(ValueError,match='hash mismatch'):
        hidden.run_experiment(args,selected)


def compiler():
    zig=os.environ.get('HIDDEN_TEST_ZIG')
    return [zig,'cc'] if zig else [shutil.which('gcc')] if shutil.which('gcc') else None


def compile_driver(sample,inputs,tmp_path,candidate=None):
    cc=compiler()
    if not cc:pytest.skip('native C compiler unavailable')
    path=tmp_path/'generated.c';binary=tmp_path/('test.exe' if os.name=='nt' else 'test.x')
    path.write_text(H.driver(sample,inputs,candidate),encoding='utf-8')
    result=subprocess.run([*cc,'-std=c11','-O0',str(path),'-o',str(binary),'-lm'],capture_output=True,text=True,timeout=240)
    assert result.returncode==0,result.stderr
    return binary


def test_native_serializer_preserves_quotes_backslashes_utf8_and_int64(tmp_path):
    sample=fixture(tmp_path/'corpus',returned='char *',params='char * he_arg_0',body='return he_arg_0;',
        calls='int main(void){he_HumanEval_0_fixture("original");}')
    value='quote" slash\\ newline\n café'
    binary=compile_driver(sample,[[value]],tmp_path)
    actual,status=H.execute(binary,tmp_path,0,5)
    assert status=='ok' and actual==value
    sample=fixture(tmp_path/'ints',body='return he_arg_0;')
    binary=compile_driver(sample,[[2**63-1],[-2**63]],tmp_path)
    assert H.execute(binary,tmp_path,0,5)==(2**63-1,'ok')
    assert H.execute(binary,tmp_path,1,5)==(-2**63,'ok')


def test_native_nested_list_and_dynamic_container_outputs(tmp_path):
    extra='typedef struct{int64_t*data;size_t length;}he_list_x;\ntypedef struct{he_list_x*data;size_t length;}he_list_y;\n'
    sample=fixture(tmp_path/'lists',returned='he_list_y',params='he_list_y he_arg_0',body='return he_arg_0;',extra=extra,
        calls='int main(void){return 0;}')
    value=[[1,2],[],[3]]
    binary=compile_driver(sample,[[value]],tmp_path)
    assert H.execute(binary,tmp_path,0,5)==(value,'ok')
    sample=fixture(tmp_path/'dynamic',returned='he_value',params='he_value he_arg_0',body='return he_arg_0;',
        calls='int main(void){return 0;}')
    value={'tag':7,'keys':[{'tag':4,'string':'b'},{'tag':4,'string':'a'}],
           'items':[{'tag':2,'integer':2},{'tag':5,'items':[{'tag':2,'integer':1}]}]}
    binary=compile_driver(sample,[[value]],tmp_path)
    assert H.execute(binary,tmp_path,0,5)==({'dict':[['a',{'list':[1]}],['b',2]]},'ok')


def test_native_hidden_scoring_detects_wrong_answer_and_abnormal_exit(tmp_path,monkeypatch):
    if not compiler():pytest.skip('native C compiler unavailable')
    sample=fixture(tmp_path/'corpus');cases=[dict(input=[i],output=i+1) for i in range(2,92)]
    def build(s,work,inputs,*,candidate=None,**kw):return compile_driver(s,inputs,work,candidate)
    monkeypatch.setattr(H,'build',build)
    wrong=f'int64_t {sample.function}(int64_t he_arg_0){{return he_arg_0;}}'
    result=hidden.score(sample,'O0',wrong,dict(cases=cases))
    assert result['hidden_compile_ok']==1 and result['hidden_test_pass']==0
    assert len(result['cases'])==90 and result['hidden_test_passed']==0
    crash=f'int64_t {sample.function}(int64_t he_arg_0){{exit(4);return 0;}}'
    result=hidden.score(sample,'O0',crash,dict(cases=cases))
    assert result['hidden_test_pass']==0 and all(x['status']=='exit:4' for x in result['cases'])


def test_native_dictionary_tuple_and_float_outputs(tmp_path):
    extra=('typedef struct{char**keys;int64_t*values;size_t length;}he_dict_x;\n'
           'typedef struct{he_dict_x item0;double item1;char*item2;}he_tuple_x;\n')
    sample=fixture(tmp_path/'corpus',returned='he_tuple_x',params='he_dict_x he_arg_0',
        body='return (he_tuple_x){.item0=he_arg_0,.item1=1.25,.item2="ok"};',extra=extra,
        calls='int main(void){return 0;}')
    binary=compile_driver(sample,[[{'z':2,'a':1}]],tmp_path)
    assert H.execute(binary,tmp_path,0,5)==([{'a':1,'z':2},1.25,'ok'],'ok')
