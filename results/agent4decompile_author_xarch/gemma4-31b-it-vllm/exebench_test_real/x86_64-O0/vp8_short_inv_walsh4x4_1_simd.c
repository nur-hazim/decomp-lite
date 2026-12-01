#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void vp8_short_inv_walsh4x4_1_simd(short *param_1, long param_2)
{
  short sVar1;
  int32_t local_10;
  
  sVar1 = *param_1;
  for (local_10 = 0; local_10 < 0x10; local_10 = local_10 + 1) {
    *(short *)(param_2 + (long)(local_10 << 4) * 2) = (short)((sVar1 + 3) >> 3);
  }
  return;
}
