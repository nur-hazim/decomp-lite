#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_151_double_the_difference(double *param_1,long param_2)

{
  double *pdVar1;
  double dVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_2 == 0) {
    lVar4 = 0;
  }
  else {
    pdVar1 = param_1 + param_2;
    lVar4 = 0;
    do {
      dVar2 = *param_1;
      if (((0.0 <= dVar2) && (uVar3 = (ulong)dVar2, (double)(long)uVar3 == dVar2)) &&
         ((uVar3 & 1) != 0)) {
        lVar4 = lVar4 + uVar3 * uVar3;
      }
      param_1 = param_1 + 1;
    } while (param_1 != pdVar1);
  }
  return lVar4;
}
