#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void clean(long param_1, int param_2)
{
  uint32_t local_c;
  
  for (local_c = 0; local_c < (uint32_t)param_2; local_c = local_c + 1) {
    *(uint64_t *)(param_1 + (long)local_c * 8) = 0;
  }
  return;
}
