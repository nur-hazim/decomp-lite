#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

extern int DAT_00102000;

void argConvGlpara(long param_1, long param_2)
{
  int32_t local_10;
  int32_t local_c;
  
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      *(float *)(param_2 + (long)(local_c + local_10 * 4) * 4) =
           (float)*(double *)((long)local_c * 0x20 + param_1 + (long)local_10 * 8);
    }
  }
  *(int32_t *)(param_2 + 0x2c) = 0;
  *(int32_t *)(param_2 + 0x1c) = *(int32_t *)(param_2 + 0x2c);
  *(int32_t *)(param_2 + 0xc) = *(int32_t *)(param_2 + 0x1c);
  *(int32_t *)(param_2 + 0x3c) = DAT_00102000;
  return;
}
