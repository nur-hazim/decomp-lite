#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_108_count_nums(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_40 = 0;
  for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
    lVar1 = *(long *)(param_1 + local_38 * 8);
    if (lVar1 < 1) {
      if (lVar1 < 0) {
        local_30 = 0;
        local_20 = -lVar1;
        for (local_28 = local_20; local_28 != 0; local_28 = local_28 / 10) {
          local_30 = local_30 + local_28 % 10;
        }
        for (; 9 < local_20; local_20 = local_20 / 10) {
        }
        if (0 < (long)(local_30 + local_20 * -2)) {
          local_40 = local_40 + 1;
        }
      }
    }
    else {
      local_40 = local_40 + 1;
    }
  }
  return local_40;
}
