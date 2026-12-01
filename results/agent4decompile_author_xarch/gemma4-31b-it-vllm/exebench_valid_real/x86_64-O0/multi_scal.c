#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;
typedef int64_t undefined8;

void multi_scal(long param_1, long param_2, long param_3, long param_4, long param_5, long param_6,
                int param_7, int param_8, double *param_9, undefined4 *param_10)
{
  undefined4 local_18;
  undefined4 local_14;
  double local_10;
  
  local_10 = 0.0;
  local_18 = *(int *)(param_3 + (long)param_7 * 4) - 1;
  local_14 = *(int *)(param_6 + (long)param_8 * 4) - 1;
  while ((local_18 < *(int *)(param_3 + ((long)param_7 + 1) * 4) - 1 &&
         (local_14 < *(int *)(param_6 + ((long)param_8 + 1) * 4) - 1))) {
    if ((local_18 < *(int *)(param_3 + ((long)param_7 + 1) * 4) - 1) &&
       (local_14 < *(int *)(param_6 + ((long)param_8 + 1) * 4) - 1)) {
      if (*(int *)(param_2 + (long)local_18 * 4) == *(int *)(param_5 + (long)local_14 * 4)) {
        local_10 = *(double *)(param_4 + (long)local_14 * 8) *
                   *(double *)(param_1 + (long)local_18 * 8) + local_10;
        local_18 = local_18 + 1;
        local_14 = local_14 + 1;
        *param_10 = 1;
      }
      else if (*(int *)(param_2 + (long)local_18 * 4) < *(int *)(param_5 + (long)local_14 * 4)) {
        local_18 = local_18 + 1;
      }
      else {
        local_14 = local_14 + 1;
      }
    }
  }
  *param_9 = local_10;
  return;
}
