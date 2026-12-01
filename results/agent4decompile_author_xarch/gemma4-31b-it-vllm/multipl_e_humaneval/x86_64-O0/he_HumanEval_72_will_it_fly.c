#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_72_will_it_fly(long param_1,ulong param_2,long param_3)

{
  ulong local_40;
  long local_38;
  ulong local_30;
  
  local_40 = 0;
  while( true ) {
    if (param_2 >> 1 <= local_40) {
      local_38 = 0;
      for (local_30 = 0; local_30 < param_2; local_30 = local_30 + 1) {
        local_38 = local_38 + *(long *)(param_1 + local_30 * 8);
      }
      return CONCAT71((int7)((ulong)local_38 >> 8),local_38 <= param_3);
    }
    if (*(long *)(param_1 + local_40 * 8) != *(long *)(param_1 + ((param_2 - local_40) + -1) * 8))
    break;
    local_40 = local_40 + 1;
  }
  return 0;
}
