#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_151_double_the_difference(long param_1,long param_2)

{
  double dVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = 0;
  for (lVar4 = 0; param_2 != lVar4; lVar4 = lVar4 + 1) {
    dVar1 = *(double *)(param_1 + lVar4 * 8);
    if (((0.0 <= dVar1) && (uVar2 = (ulong)dVar1, (double)(long)uVar2 == dVar1)) &&
       ((uVar2 & 1) != 0)) {
      lVar3 = lVar3 + uVar2 * uVar2;
    }
  }
  return lVar3;
}
