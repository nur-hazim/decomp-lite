#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void parloop(long param_1)
{
  int32_t local_c;
  
  for (local_c = 0; local_c < 10; local_c = local_c + 1) {
    *(int *)(param_1 + (long)local_c * 4) = local_c + 3;
  }
  return;
}
