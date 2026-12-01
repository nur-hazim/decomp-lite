#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_43_pairs_sum_to_zero(long param_1,ulong param_2)

{
  ulong local_18;
  ulong local_10;
  
  local_18 = 0;
  do {
    local_10 = local_18;
    if (param_2 <= local_18) {
      return 0;
    }
    while (local_10 = local_10 + 1, local_10 < param_2) {
      if (*(long *)(param_1 + local_10 * 8) + *(long *)(param_1 + local_18 * 8) == 0) {
        return 1;
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}
