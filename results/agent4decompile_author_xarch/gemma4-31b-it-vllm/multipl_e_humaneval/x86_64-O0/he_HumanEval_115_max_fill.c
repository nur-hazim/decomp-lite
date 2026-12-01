#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_115_max_fill(long param_1,ulong param_2,long param_3)

{
  long *plVar1;
  long local_48;
  ulong local_40;
  long local_38;
  ulong local_30;
  
  local_48 = 0;
  for (local_40 = 0; local_40 < param_2; local_40 = local_40 + 1) {
    plVar1 = (long *)(param_1 + local_40 * 0x10);
    local_38 = 0;
    for (local_30 = 0; local_30 < (ulong)plVar1[1]; local_30 = local_30 + 1) {
      if (*(long *)(*plVar1 + local_30 * 8) == 1) {
        local_38 = local_38 + 1;
      }
    }
    if (0 < local_38) {
      local_48 = local_48 + (param_3 + local_38 + -1) / param_3;
    }
  }
  return local_48;
}
