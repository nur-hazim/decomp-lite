#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_122_add_elements(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  undefined8 local_30;
  undefined8 local_28;
  
  local_30 = 0;
  for (local_28 = 0; (local_28 < param_3 && (local_28 < param_2)); local_28 = local_28 + 1) {
    lVar1 = *(long *)(param_1 + local_28 * 8);
    if ((-100 < lVar1) && (lVar1 < 100)) {
      local_30 = local_30 + lVar1;
    }
  }
  return local_30;
}
