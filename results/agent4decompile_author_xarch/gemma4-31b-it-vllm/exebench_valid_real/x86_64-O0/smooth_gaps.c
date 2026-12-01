#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint32_t undefined4;

double DAT_00102000 = 1.0;

void smooth_gaps(float param_1, long param_2, int param_3, uint param_4)
{
  undefined4 local_38;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  
  local_38 = param_4;
  if ((param_4 & 1) == 0) {
    local_38 = param_4 - 1;
  }
  for (local_10 = (int)local_38 / 2; local_10 < param_3 - (int)local_38 / 2; local_10 = local_10 + 1) {
    local_1c = 0.0f;
    local_18 = 0.0f;
    local_14 = 0.0f;
    for (local_c = -((int)local_38 / 2); local_c < (int)local_38 / 2; local_c = local_c + 1) {
      local_1c = *(float *)(param_2 + (long)((local_c + local_10) * 0x40 + 0x1b) * 4) * param_1 +
                 local_1c;
      local_18 = *(float *)(param_2 + (long)((local_c + local_10) * 0x40 + 0x1c) * 4) * param_1 +
                 local_18;
      local_14 = *(float *)(param_2 + (long)((local_c + local_10) * 0x40 + 0x1d) * 4) * param_1 +
                 local_14;
    }
    *(float *)(param_2 + (long)(local_10 * 0x40 + 0x1b) * 4) =
         (float)((double)(local_1c / (float)(int)local_38) +
                (double)*(float *)(param_2 + (long)(local_10 * 0x40 + 0x1b) * 4) *
                (DAT_00102000 - (double)param_1));
    *(float *)(param_2 + (long)(local_10 * 0x40 + 0x1c) * 4) =
         (float)((double)(local_18 / (float)(int)local_38) +
                (double)*(float *)(param_2 + (long)(local_10 * 0x40 + 0x1c) * 4) *
                (DAT_00102000 - (double)param_1));
    *(float *)(param_2 + (long)(local_10 * 0x40 + 0x1d) * 4) =
         (float)((double)(local_14 / (float)(int)local_38) +
                (double)*(float *)(param_2 + (long)(local_10 * 0x40 + 0x1d) * 4) *
                (DAT_00102000 - (double)param_1));
  }
}
