#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_142_sum_squares(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = 0;
  for (uVar2 = 0; param_2 != uVar2; uVar2 = uVar2 + 1) {
    lVar1 = *(long *)(param_1 + uVar2 * 8);
    if (uVar2 % 3 == 0) {
      lVar1 = lVar1 * lVar1;
    }
    else if ((uVar2 & 3) == 0) {
      lVar1 = lVar1 * lVar1 * lVar1;
    }
    lVar3 = lVar3 + lVar1;
  }
  return lVar3;
}
