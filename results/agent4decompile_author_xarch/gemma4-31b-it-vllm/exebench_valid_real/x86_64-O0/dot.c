#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void dot(long param_1, long param_2, float *param_3)
{
  int32_t local_c;
  
  *param_3 = 0.0f;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *param_3 = *(float *)(param_2 + (long)local_c * 4) * *(float *)(param_1 + (long)local_c * 4) +
               *param_3;
  }
  return;
}
