#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8 fit_line(long param_1, long param_2, int param_3, double *param_4, double *param_5)
{
  undefined8 uVar1;
  double dVar2;
  undefined4 local_34;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_18 = 0.0;
  local_20 = 0.0;
  local_28 = 0.0;
  local_30 = 0.0;
  for (local_34 = 0; local_34 < (undefined4)param_3; local_34 = local_34 + 1) {
    local_30 = *(double *)(param_1 + (long)local_34 * 8) + local_30;
    local_18 = *(double *)(param_1 + (long)local_34 * 8) * *(double *)(param_1 + (long)local_34 * 8)
               + local_18;
    local_28 = *(double *)(param_2 + (long)local_34 * 8) + local_28;
    local_20 = *(double *)(param_2 + (long)local_34 * 8) * *(double *)(param_1 + (long)local_34 * 8)
               + local_20;
  }
  dVar2 = (double)param_3 * local_18 - local_30 * local_30;
  if (dVar2 == 0.0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_4 = (local_28 * local_18 - local_30 * local_20) / dVar2;
    *param_5 = ((double)param_3 * local_20 - local_30 * local_28) / dVar2;
    uVar1 = 0;
  }
  return uVar1;
}
