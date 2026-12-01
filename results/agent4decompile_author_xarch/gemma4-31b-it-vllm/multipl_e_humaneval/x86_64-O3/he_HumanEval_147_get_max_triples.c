#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_147_get_max_triples(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = (param_1 + 1) / 3;
  uVar2 = 0;
  lVar3 = param_1 - lVar1;
  if (7 < param_1) {
    uVar2 = (ulong)((lVar1 + -2) * (lVar1 + -1) * lVar1) / 6;
  }
  if (2 < lVar3) {
    uVar2 = uVar2 + (ulong)((lVar3 + -1) * lVar3 * (lVar3 + -2)) / 6;
  }
  return uVar2;
}
