#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_151_double_the_difference(long param_1,ulong param_2)

{
  double dVar1;
  ulong uVar2;
  undefined8 local_28;
  undefined8 local_20;
  
  local_28 = 0;
  for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
    dVar1 = *(double *)(param_1 + local_20 * 8);
    if (((0.0 <= dVar1) && ((double)(long)dVar1 == dVar1)) &&
       (uVar2 = (ulong)dVar1, (uVar2 & 1) != 0)) {
      local_28 = local_28 + uVar2 * uVar2;
    }
  }
  return local_28;
}
