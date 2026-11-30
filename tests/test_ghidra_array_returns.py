"""Ghidra's aggregate return notation is input syntax, not valid candidate C."""
import pytest

from decomplite import evaluate as E, representations as R


# Reproduction supplied from HumanEval_100_make_a_pile, O0, Ghidra 12.1.2.
PSEUDOC = '''
undefined1  [16] FUN_00101119(ulong param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_20;
  auVar1._0_8_ = malloc(param_1 << 3);
  if (auVar1._0_8_ == (void *)0x0) {
    param_1 = 0;
  }
  else {
    for (local_20 = 0; local_20 < param_1; local_20 = local_20 + 1) {
      *(ulong *)((long)auVar1._0_8_ + local_20 * 8) = param_1 + local_20 * 2;
    }
  }
  auVar1._8_8_ = param_1;
  return auVar1;
}
'''


def test_real_ghidra_array_return_is_identified_without_changing_input():
    before=PSEUDOC.encode()
    assert E._function_defs(before)==[]
    defs=R.pseudoc_function_defs(PSEUDOC)
    assert defs==[('FUN_00101119', PSEUDOC.index('undefined1'), PSEUDOC.rindex('}')+1)]
    assert PSEUDOC.encode()==before
    assert E._function_defs(before)==[]  # Candidate parsing/scoring is unchanged.


@pytest.mark.parametrize('text, names', [
    ('int FUN_1(void){return 1;}', ['FUN_1']),
    ('undefined8 * FUN_1(void){return 0;}', ['FUN_1']),
    ('undefined1 [16] FUN_1(void);', []),
    ('undefined1 [16] FUN_1(void){return 0;}\nint FUN_2(void){return 1;}', ['FUN_1','FUN_2']),
    ('/*\nundefined1 [16] fake(void){return 0;}\n*/\nint real(void){return 1;}', ['real']),
    ('// undefined1 [16] fake(void){return 0;}\n', []),
    ('garbage', []),
])
def test_identification_retains_function_count_gate(text,names):
    assert sorted(d[0] for d in R.pseudoc_function_defs(text))==names
