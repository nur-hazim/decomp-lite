#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_0_has_close_elements(double param_1,long param_2,ulong param_3)

{
  ulong local_18;
  ulong local_10;
  
  local_18 = 0;
  do {
    local_10 = local_18;
    if (param_3 <= local_18) {
      return 0;
    }
    while (local_10 = local_10 + 1, local_10 < param_3) {
      if ((double)(DAT_00102000 &
                  (ulong)(*(double *)(param_2 + local_18 * 8) - *(double *)(param_2 + local_10 * 8))
                  ) < param_1) {
        return 1;
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}
