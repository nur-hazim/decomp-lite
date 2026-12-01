#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void populateArray(long param_1, int32_t param_2)
{
  long lVar1;
  
  lVar1 = 0;
  do {
    *(int32_t *)(param_1 + lVar1 * 4) = param_2;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  return;
}
