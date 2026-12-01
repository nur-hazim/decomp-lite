#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t undefined1;

void getBin(uint param_1, undefined1 *param_2)
{
  undefined1 uVar1;
  undefined1 *local_28;
  uint local_c;
  
  param_2[5] = 0;
  local_c = 0x20;
  local_28 = param_2;
  while (local_c = (uint)((int)local_c >> 1), local_c != 0) {
    if ((local_c & param_1) == 0) {
      uVar1 = 0x30;
    }
    else {
      uVar1 = 0x31;
    }
    *local_28 = uVar1;
    local_28 = local_28 + 1;
  }
  return;
}
