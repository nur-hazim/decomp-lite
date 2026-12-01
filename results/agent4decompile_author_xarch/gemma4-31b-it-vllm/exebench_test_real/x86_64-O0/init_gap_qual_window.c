#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int init_gap_qual_window(long param_1, long param_2, int param_3)
{
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
    *(int32_t *)(param_1 + (long)local_14 * 4) = 0xffffffff;
  }
  local_14 = 4;
  local_10 = -1;
  local_c = 0;
  while (local_c < 4) {
    local_10 = local_10 + 1;
    if (local_10 < param_3) {
      if (*(char *)(param_2 + local_10) != ' ') {
        *(int32_t *)(param_1 + (long)local_14 * 4) = (int32_t)*(char *)(param_2 + local_10);
        local_14 = local_14 + 1;
        local_c = local_c + 1;
      }
    }
    else {
      *(int32_t *)(param_1 + (long)local_14 * 4) = 0xffffffff;
      local_14 = local_14 + 1;
      local_c = local_c + 1;
      local_10 = param_3;
    }
  }
  return (int)local_10;
}
