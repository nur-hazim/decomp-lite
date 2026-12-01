#include <string.h>
#include <stdlib.h>
#include <stdio.h>

extern float DAT_00102000;

void SENNA_nn_max(float *param_1, int *param_2, long param_3, int param_4)
{
  float local_14;
  int local_10;
  int local_c;
  
  local_14 = DAT_00102000;
  local_10 = -1;
  for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
    if (local_14 < *(float *)(param_3 + (long)local_c * 4)) {
      local_14 = *(float *)(param_3 + (long)local_c * 4);
      local_10 = local_c;
    }
  }
  if (param_1 != (float *)0x0) {
    *param_1 = local_14;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_10;
  }
  return;
}
