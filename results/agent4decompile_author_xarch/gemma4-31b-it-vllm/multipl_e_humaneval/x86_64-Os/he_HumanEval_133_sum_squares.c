#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

long he_HumanEval_133_sum_squares(double *param_1, long param_2)
{
  long lVar1;
  long lVar2;
  double dVar3;
  
  lVar2 = 0;
  for (lVar1 = 0; param_2 != lVar1; lVar1 = lVar1 + 1) {
    dVar3 = ceil(param_1[lVar1]);
    lVar2 = lVar2 + (long)dVar3 * (long)dVar3;
  }
  return lVar2;
}
