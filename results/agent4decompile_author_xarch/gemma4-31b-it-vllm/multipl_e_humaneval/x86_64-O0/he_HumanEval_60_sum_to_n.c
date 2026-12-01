#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_60_sum_to_n(long param_1)

{
  long lVar1;
  
  if (param_1 < 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = ((param_1 + 1) * param_1) / 2;
  }
  return lVar1;
}
