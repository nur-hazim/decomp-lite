"""Accurate partial success requires independently observing every assertion."""
import json
import os
from pathlib import Path
import shutil
import csv
from types import SimpleNamespace

import pytest

from decomplite import humaneval_asserts as A
from decomplite.datasets import Sample
from decomplite.humaneval_support.workload import rename_symbol


def sample_fixture(tmp_path):
    name='he_HumanEval_0_fixture'
    source='#include <stdint.h>\n#include <stdlib.h>\n#include <assert.h>\n'+f'int64_t {name}(int64_t x){{return x+1;}}'
    tests='#undef NDEBUG\n#include <assert.h>\nint main(void){\n'+''.join(f'assert({name}({i})=={i+1});\n' for i in range(3))+'return 0;}\n'
    (tmp_path/'_harness').mkdir()
    (tmp_path/(name+'.c')).write_text(source)
    (tmp_path/'_harness'/(name+'_tests.c.txt')).write_text(tests)
    return Sample('multipl_e_humaneval',name,tmp_path/(name+'.c'),function=name)


def test_all_1130_original_assertions_are_preserved(tmp_path):
    root=Path(__file__).resolve().parents[1]
    rows=[json.loads(x) for x in (root/'decomplite/humaneval_support/humaneval-c.jsonl').read_text(encoding='utf-8').splitlines()]
    total=0
    for row in rows:
        name='he_'+row['name'];old='he_'+__import__('re').sub(r'^HumanEval_\d+_','',row['name'])
        tests=rename_symbol(row['tests'],old,name)
        prefix,statements=A.split_assertions(tests,name)
        assert all(statement.startswith('assert(') and statement in tests for statement in statements)
        assert tests.startswith(prefix)
        total+=len(statements)
    assert len(rows)==161 and total==1130


@pytest.mark.parametrize('statuses,passed,partial',[
    (['exit:-6','ok','ok'],2,1),(['ok','ok','ok'],3,1),
    (['exit:-6','exit:-6','exit:-6'],0,0),(['timeout','ok','exit:7'],1,1)])
def test_counting_continues_after_first_failure(tmp_path,monkeypatch,statuses,passed,partial):
    sample=sample_fixture(tmp_path);seen=[]
    monkeypatch.setattr(A.B,'toolchain',lambda:SimpleNamespace(cc='fixture-cc'))
    monkeypatch.setattr(A,'compile_c',lambda *a,**kw:None)
    def run(command,work,timeout):
        index=int(command[-1]);seen.append(index)
        return (A.completion_marker(index).encode() if statuses[index]=='ok' else b''),statuses[index]
    monkeypatch.setattr(A,'run',run)
    result=A.evaluate(sample,sample.source_path.read_text())
    assert seen==[0,1,2]
    assert result['assert_pass']==result['test_pass']==passed
    assert result['assert_total']==result['test_total']==result['assert_executed']==3
    assert result['assert_failed']==3-passed
    assert result['assert_not_run']==0
    assert result['Is_Partial_Pass']==partial
    assert not {'is_partial_pass','is_passed_some','Is_Passed_Some_Tests'} & result.keys()
    assert result['test_passed']==int(passed==3)


def test_compile_failure_has_zero_passes_and_known_denominator(tmp_path,monkeypatch):
    sample=sample_fixture(tmp_path)
    monkeypatch.setattr(A.B,'toolchain',lambda:SimpleNamespace(cc='fixture-cc'))
    def fail(*a,**kw):raise ValueError('compile error')
    monkeypatch.setattr(A,'compile_c',fail)
    monkeypatch.setattr(A,'run',lambda *a,**kw:pytest.fail('uncompilable candidate executed'))
    result=A.evaluate(sample,sample.source_path.read_text())
    assert result['compile_ok']==0 and result['assert_total']==3
    assert result['assert_pass']==result['assert_executed']==result['Is_Partial_Pass']==0
    assert result['assert_not_run']==3 and result['assert_failed']==0


def test_early_zero_exit_does_not_count_as_a_pass(tmp_path,monkeypatch):
    sample=sample_fixture(tmp_path)
    monkeypatch.setattr(A.B,'toolchain',lambda:SimpleNamespace(cc='fixture-cc'))
    monkeypatch.setattr(A,'compile_c',lambda *a,**kw:None)
    monkeypatch.setattr(A,'run',lambda *a,**kw:(b'','ok'))
    result=A.evaluate(sample,sample.source_path.read_text())
    assert result['assert_pass']==0 and result['assert_failed']==3 and result['Is_Partial_Pass']==0
    assert all(r['status']=='missing_completion_marker' for r in result['assertions'])


def test_malformed_candidate_is_failure_without_losing_assert_total(tmp_path):
    sample=sample_fixture(tmp_path)
    result=A.evaluate(sample,'not a function')
    assert result['compile_ok']==0 and result['assert_total']==3 and result['Is_Partial_Pass']==0


def test_shared_test_setup_is_rejected():
    with pytest.raises(ValueError,match='shared-state'):
        A.split_assertions('int main(void){int x=1;assert(f(x)==2);return 0;}','f')


def test_rerun_csv_includes_counts_for_partial_full_compile_failed_and_missing_answers(tmp_path,monkeypatch):
    from decomplite import benchmark
    from decomplite.humaneval_support import workload
    sample=sample_fixture(tmp_path);cells=[]
    for opt in ['O0','O1','O2','O3']:
        path=tmp_path/(opt+'.c');path.write_text(sample.source_path.read_text())
        cells.append(SimpleNamespace(sample=sample,opt=opt,model='fixture',
            pipeline=SimpleNamespace(name='fixture',method='fixture'),out_path=path,
            is_current=lambda opt=opt:opt!='O3',meta=lambda:{'Is_Overtoken':1}))
    monkeypatch.setattr(A.platform,'system',lambda:'Linux')
    monkeypatch.setattr(A.platform,'machine',lambda:'x86_64')
    monkeypatch.setattr(A.config,'load',lambda p:SimpleNamespace())
    monkeypatch.setattr(benchmark,'resolve',lambda cfg,filters:([sample],['O0','O1','O2','O3'],cells))
    monkeypatch.setattr(A.B,'toolchain',lambda:SimpleNamespace(cc='fixture'))
    monkeypatch.setattr(A.E,'standalone_compile',lambda text,opt:(opt!='O2',''))
    monkeypatch.setattr(workload,'load_manifest',lambda *a,**kw:{})
    def cached(s,text,path,timeout):
        opt=path.parent.name;reference='references' in path.parts
        passed=3 if reference or opt=='O1' else 2 if opt=='O0' else 0
        compiled=reference or opt!='O2';executed=3 if compiled else 0
        return dict(test_passed=int(passed==3),compile_ok=int(compiled),test_pass=passed,
            test_total=3,assert_pass=passed,assert_total=3,assert_failed=executed-passed,
            assert_executed=executed,assert_not_run=3-executed,
            Is_Partial_Pass=int(passed>0),compile_error='')
    monkeypatch.setattr(A,'cached_evaluate',cached)
    report=tmp_path/'report'
    assert A.main(['--report-dir',str(report),'--workers','1'])==0
    with (report/'summary.csv').open(newline='') as f:rows={r['opt']:r for r in csv.DictReader(f)}
    assert all(r['assert_total']=='3' and r['test_count_unit']=='assertion' for r in rows.values())
    assert rows['O0']['assert_pass']=='2' and rows['O0']['Is_Partial_Pass']=='1'
    assert rows['O1']['assert_pass']=='3' and rows['O1']['Is_Partial_Pass']=='1'
    assert rows['O0']['Is_Pass']=='0' and rows['O1']['Is_Pass']=='1'
    assert rows['O0']['Is_RC']==rows['O0']['Is_RCI']=='1'
    assert rows['O2']['Is_RC']==rows['O2']['Is_RCI']=='0'
    assert all(r['Is_Overtoken']=='' for r in rows.values())
    assert all(r['Agent_Loop_Score']=='' and r['Agent_Loop_Status']=='unknown' for r in rows.values())
    assert all(not {'is_partial_pass','is_passed_some','Is_Passed_Some_Tests'} & r.keys() for r in rows.values())
    assert rows['O2']['Is_Partial_Pass']==rows['O3']['Is_Partial_Pass']=='0'
    assert rows['O2']['compile_ok']=='0' and rows['O2']['assert_not_run']=='3'
    assert rows['O3']['generated']=='0' and rows['O3']['assert_pass']=='0' and rows['O3']['assert_not_run']=='3'


@pytest.mark.skipif(os.name!='posix' or shutil.which('gcc') is None,reason='native Ubuntu gcc required')
def test_native_first_assert_fails_later_assertions_still_pass(tmp_path):
    sample=sample_fixture(tmp_path)
    reference=A.evaluate(sample,sample.source_path.read_text())
    assert reference['assert_pass']==reference['assert_total']==3
    candidate=f'int64_t {sample.function}(int64_t x){{return x==0?99:x+1;}}'
    result=A.evaluate(sample,candidate)
    assert result['compile_ok']==1 and result['assert_pass']==2 and result['assert_total']==3
    assert result['assert_executed']==3 and result['Is_Partial_Pass']==1
    early=f'int64_t {sample.function}(int64_t x){{exit(0);return 0;}}'
    assert A.evaluate(sample,early)['assert_pass']==0
