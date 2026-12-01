#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_73_smallest_change(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = param_1 + param_2 * 8;
  lVar3 = 0;
  for (uVar1 = 0; param_2 >> 1 != uVar1; uVar1 = uVar1 + 1) {
    if (*(long *)(param_1 + uVar1 * 8) != *(long *)(lVar2 + -8)) {
      lVar3 = lVar3 + 1;
    }
    lVar2 = lVar2 + -8;
  }
  return lVar3;
}
