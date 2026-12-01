#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_126_is_sorted(long param_1,ulong param_2)

{
  ulong local_10;
  
  if (1 < param_2) {
    for (local_10 = 0; local_10 < param_2 - 1; local_10 = local_10 + 1) {
      if (*(long *)(param_1 + (local_10 + 1) * 8) < *(long *)(param_1 + local_10 * 8)) {
        return 0;
      }
      if ((local_10 + 2 < param_2) &&
         (*(long *)(param_1 + local_10 * 8) == *(long *)(param_1 + (local_10 + 2) * 8))) {
        return 0;
      }
    }
  }
  return 1;
}
