#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

void setmaski_c(uint *param_1, long param_2)
{
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  
  local_10 = 0;
  local_14 = 1;
  for (local_18 = 0; local_18 < 0x1f; local_18 = local_18 + 1) {
    if (*(int *)(param_2 + (long)local_18 * 4) != 0) {
      local_10 = local_10 | local_14;
    }
    local_14 = local_14 << 1;
  }
  *param_1 = local_10;
  return;
}
