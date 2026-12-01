#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint64_t undefined8;

void P_stats(long param_1, int *param_2, int *param_3, int *param_4, float *param_5, int *param_6,
             undefined8 param_7, long param_8)
{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0;
  *param_2 = 0;
  *param_6 = 0;
  *param_5 = 0.0f;
  *param_3 = 0;
  *param_4 = 0;
  for (local_10 = 0; local_10 < 0x18; local_10 = local_10 + 1) {
    if ((0.0f < *(float *)(param_1 + (long)local_10 * 4)) &&
       (*param_2 = *param_2 + 1, *param_5 < *(float *)(param_1 + (long)local_10 * 4))) {
      *param_5 = *(float *)(param_1 + (long)local_10 * 4);
      *param_6 = local_10;
    }
  }
  for (local_10 = 0; local_10 < 0x18; local_10 = local_10 + 1) {
    *(undefined4 *)(param_8 + (long)local_10 * 4) = 0;
    if (*(float *)(param_1 + (long)local_10 * 4) <= 0.0f) {
      if (*param_3 < (int)local_c) {
        *param_3 = local_c;
        *param_4 = local_10 - *param_3;
        local_c = 0;
      }
    }
    else {
      local_c = local_c + 1;
      *(undefined4 *)(param_8 + (long)local_10 * 4) = 1;
    }
  }
  if (*param_3 < (int)local_c) {
    *param_3 = local_c;
    *param_4 = local_10 - *param_3;
  }
  return;
}
