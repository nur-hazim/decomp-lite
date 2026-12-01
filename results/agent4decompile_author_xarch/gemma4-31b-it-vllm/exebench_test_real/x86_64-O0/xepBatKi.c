#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void xepBatKi(long param_1, int param_2)
{
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  
  for (local_14 = 0; local_14 < param_2 - 1; local_14 = local_14 + 1) {
    local_10 = *(int32_t *)(param_1 + (long)local_14 * 4);
    for (local_c = local_14; local_c < param_2; local_c = local_c + 1) {
      if (*(int32_t *)(param_1 + (long)local_c * 4) < local_10) {
        local_10 = *(int32_t *)(param_1 + (long)local_c * 4);
        *(int32_t *)(param_1 + (long)local_c * 4) = *(int32_t *)(param_1 + (long)local_14 * 4);
        *(int32_t *)((long)local_14 * 4 + param_1) = local_10;
      }
    }
  }
  return;
}
