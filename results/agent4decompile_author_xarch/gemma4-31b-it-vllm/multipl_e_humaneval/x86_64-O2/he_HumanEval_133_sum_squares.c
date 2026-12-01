#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_133_sum_squares(double *param_1,long param_2)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  
  if (param_2 != 0) {
    pdVar1 = param_1 + param_2;
    lVar2 = 0;
    do {
      dVar3 = *param_1;
      param_1 = param_1 + 1;
      dVar3 = ceil(dVar3);
      lVar2 = lVar2 + (long)dVar3 * (long)dVar3;
    } while (pdVar1 != param_1);
    return lVar2;
  }
  return 0;
}
