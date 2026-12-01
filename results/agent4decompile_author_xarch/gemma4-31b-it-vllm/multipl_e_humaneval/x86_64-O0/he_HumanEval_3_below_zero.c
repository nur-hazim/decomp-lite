#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_3_below_zero(long param_1,ulong param_2)

{
  long local_18;
  ulong local_10;
  
  local_18 = 0;
  local_10 = 0;
  while( true ) {
    if (param_2 <= local_10) {
      return 0;
    }
    local_18 = local_18 + *(long *)(param_1 + local_10 * 8);
    if (local_18 < 0) break;
    local_10 = local_10 + 1;
  }
  return 1;
}
