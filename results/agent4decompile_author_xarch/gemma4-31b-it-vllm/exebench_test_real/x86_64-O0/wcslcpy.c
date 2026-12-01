#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

long wcslcpy(long param_1, long param_2, ulong param_3)
{
  uint64_t local_10;
  
  for (local_10 = 0; (local_10 + 1U < param_3 && (*(int *)(param_2 + local_10 * 4) != 0));
      local_10 = local_10 + 1) {
    *(int *)(param_1 + local_10 * 4) = *(int *)(param_2 + local_10 * 4);
  }
  *(int *)(param_1 + local_10 * 4) = 0;
  for (; *(int *)(param_2 + local_10 * 4) != 0; local_10 = local_10 + 1) {
  }
  return (long)local_10;
}
