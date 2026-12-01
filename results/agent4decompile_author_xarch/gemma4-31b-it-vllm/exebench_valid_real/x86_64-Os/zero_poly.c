#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void zero_poly(uint32_t *param_1)
{
  long lVar1;
  
  for (lVar1 = 0x14; lVar1 != 0; lVar1 = lVar1 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}
