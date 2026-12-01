#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void zero_poly(long param_1)
{
  int32_t local_c;
  
  for (local_c = 0; local_c < 0x14; local_c = local_c + 1) {
    *(int32_t *)(param_1 + (long)local_c * 4) = 0;
  }
  return;
}
