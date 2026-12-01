#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_142_sum_squares(long param_1,ulong param_2)

{
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_20 = 0;
  for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
    local_10 = *(long *)(param_1 + local_18 * 8);
    if (local_18 % 3 == 0) {
      local_10 = local_10 * local_10;
    }
    else if ((local_18 & 3) == 0) {
      local_10 = local_10 * local_10 * local_10;
    }
    local_20 = local_20 + local_10;
  }
  return local_20;
}
