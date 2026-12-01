#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_114_minSubArraySum(long *param_1,ulong param_2)

{
  long lVar1;
  long local_28;
  long local_20;
  ulong local_18;
  
  if (param_2 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *param_1;
    local_20 = *param_1;
    for (local_18 = 1; local_18 < param_2; local_18 = local_18 + 1) {
      lVar1 = param_1[local_18];
      if (local_20 < 1) {
        lVar1 = local_20 + param_1[local_18];
      }
      local_20 = lVar1;
      if (local_20 < local_28) {
        local_28 = local_20;
      }
    }
  }
  return local_28;
}
