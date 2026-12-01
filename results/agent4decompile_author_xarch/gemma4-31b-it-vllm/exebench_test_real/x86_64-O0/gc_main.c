#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void gc_main(long param_1, long param_2, long param_3)
{
  int32_t local_18;
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  
  for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      local_10 = 0;
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        local_10 = local_10 +
                   *(int *)(param_2 + (long)(local_14 + local_c * 3) * 4) *
                   *(int *)(param_1 + (long)(local_c + local_18 * 3) * 4);
      }
      *(int *)((long)(local_14 + local_18 * 3) * 4 + param_3) = local_10;
    }
  }
  return;
}
