#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void bin(long param_1, uint32_t param_2)
{
  uint8_t uVar1;
  int32_t local_10;
  int32_t local_c;
  
  local_10 = 7;
  for (local_c = 1; (int)local_c < 0xff; local_c = local_c << 1) {
    if ((param_2 & local_c) == 0) {
      uVar1 = 0x30;
    }
    else {
      uVar1 = 0x31;
    }
    *(uint8_t *)(param_1 + local_10) = uVar1;
    local_10 = local_10 - 1;
  }
  *(uint8_t *)(param_1 + 8) = 0x20;
  *(uint8_t *)(param_1 + 9) = 0;
  return;
}
