#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_52_below_threshold(long param_1,ulong param_2,long param_3)

{
  ulong local_20;
  
  local_20 = 0;
  while( true ) {
    if (param_2 <= local_20) {
      return 1;
    }
    if (param_3 <= *(long *)(param_1 + local_20 * 8)) break;
    local_20 = local_20 + 1;
  }
  return 0;
}
