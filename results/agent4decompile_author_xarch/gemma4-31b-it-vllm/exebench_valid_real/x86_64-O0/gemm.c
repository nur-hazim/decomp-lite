#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void gemm(long param_1, long param_2, long param_3)
{
  int32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  double local_18;
  
  for (local_2c = 0; local_2c < 0x40; local_2c = local_2c + 1) {
    for (local_28 = 0; local_28 < 0x40; local_28 = local_28 + 1) {
      local_18 = 0.0;
      for (local_24 = 0; local_24 < 0x40; local_24 = local_24 + 1) {
        local_18 = local_18 +
                   *(double *)(param_2 + (long)(local_28 + local_24 * 0x40) * 8) *
                   *(double *)(param_1 + (long)(local_24 + local_2c * 0x40) * 8);
      }
      *(double *)(param_3 + (long)(local_28 + local_2c * 0x40) * 8) = local_18;
    }
  }
  return;
}
