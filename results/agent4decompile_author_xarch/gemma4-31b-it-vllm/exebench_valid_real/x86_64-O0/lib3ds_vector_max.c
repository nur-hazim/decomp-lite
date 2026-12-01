#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void lib3ds_vector_max(long param_1, long param_2)
{
  int32_t local_c;
  
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    if (*(float *)(param_1 + (long)local_c * 4) < *(float *)(param_2 + (long)local_c * 4)) {
      *(int32_t *)(param_1 + (long)local_c * 4) = *(int32_t *)((long)local_c * 4 + param_2);
    }
  }
  return;
}
