#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void clean(long param_1, int param_2)
{
  long lVar1;
  
  for (lVar1 = 0; (int)lVar1 < param_2; lVar1 = lVar1 + 1) {
    *(uint64_t *)(param_1 + lVar1 * 8) = 0;
  }
  return;
}
