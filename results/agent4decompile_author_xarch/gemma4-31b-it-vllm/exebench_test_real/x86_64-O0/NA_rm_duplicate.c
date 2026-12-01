#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

ulong NA_rm_duplicate(long param_1, long param_2)
{
  uint64_t local_20;
  uint64_t local_18;
  uint64_t local_10;
  
  local_18 = 1;
  local_10 = (uint64_t)(param_2 - 1);
  while (local_18 <= local_10) {
    for (local_20 = 0;
        (local_20 < local_18 &&
        (*(long *)(param_1 + (long)(local_18 * 8)) != *(long *)(param_1 + (long)(local_20 * 8))));
        local_20 = local_20 + 1) {
    }
    if (local_20 == local_18) {
      local_18 = local_18 + 1;
    }
    else {
      *(uint64_t *)(param_1 + (long)(local_18 * 8)) = *(uint64_t *)(param_1 + (long)(local_10 * 8));
      local_10 = local_10 - 1;
    }
  }
  return local_18;
}
