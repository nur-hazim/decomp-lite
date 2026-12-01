#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void polyder(long param_1)
{
  int32_t local_c;
  
  for (local_c = 1; local_c < 8; local_c = local_c + 1) {
    *(float *)(param_1 + (long)local_c * 4 - 4) =
         *(float *)(param_1 + (long)local_c * 4) * (float)local_c;
  }
  *(int32_t *)(param_1 + 0x1c) = 0;
  return;
}
