#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_73_smallest_change(long param_1,ulong param_2)

{
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = 0;
  for (local_18 = 0; local_18 < param_2 >> 1; local_18 = local_18 + 1) {
    if (*(long *)(param_1 + local_18 * 8) != *(long *)(((param_2 - local_18) + -1) * 8 + param_1)) {
      local_20 = local_20 + 1;
    }
  }
  return local_20;
}
