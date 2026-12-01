#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_3_below_zero(long *param_1, long param_2)
{
  long lVar1;
  long lVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  lVar2 = *param_1;
  if (-1 < lVar2) {
    lVar1 = 0;
    do {
      lVar1 = lVar1 + 1;
      if (param_2 == lVar1) {
        return 0;
      }
      lVar2 = lVar2 + param_1[lVar1];
    } while (-1 < lVar2);
    return 1;
  }
  return 1;
}
