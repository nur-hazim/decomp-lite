#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void mm_us(long param_1, long param_2, long param_3)
{
  int32_t local_18;
  int32_t local_14;
  int32_t local_10;
  float local_c;
  
  for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      local_c = 0.0f;
      for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
        local_c = *(float *)(param_2 + (long)(local_14 + local_10 * 4) * 4) *
                  *(float *)(param_1 + (long)(local_10 + local_18 * 4) * 4) + local_c;
      }
      *(float *)(param_3 + (long)(local_14 + local_18 * 4) * 4) = local_c;
    }
  }
  return;
}
