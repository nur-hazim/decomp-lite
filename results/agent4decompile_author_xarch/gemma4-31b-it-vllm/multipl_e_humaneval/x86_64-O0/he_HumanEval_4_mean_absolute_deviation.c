#include <string.h>
#include <stdlib.h>
#include <stdio.h>

double he_HumanEval_4_mean_absolute_deviation(long param_1,ulong param_2)

{
  double local_30;
  ulong local_28;
  double local_20;
  ulong local_18;
  
  if (param_2 == 0) {
    local_20 = 0.0;
  }
  else {
    local_30 = 0.0;
    for (local_28 = 0; local_28 < param_2; local_28 = local_28 + 1) {
      local_30 = *(double *)(param_1 + local_28 * 8) + local_30;
    }
    local_20 = 0.0;
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      local_20 = (double)((ulong)(*(double *)(param_1 + local_18 * 8) - local_30 / (double)param_2)
                         & DAT_00102000) + local_20;
    }
    local_20 = local_20 / (double)param_2;
  }
  return local_20;
}
