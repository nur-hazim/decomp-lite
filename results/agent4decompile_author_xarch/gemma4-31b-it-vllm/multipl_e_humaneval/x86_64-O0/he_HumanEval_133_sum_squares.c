#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_133_sum_squares(long param_1,ulong param_2)

{
  double dVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = 0;
  for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
    dVar1 = ceil(*(double *)(param_1 + local_18 * 8));
    local_20 = local_20 + (long)dVar1 * (long)dVar1;
  }
  return local_20;
}
