#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

void intToBin(uint param_1, long param_2)
{
  uint32_t local_1c;
  uint32_t local_10;
  
  local_1c = param_1;
  for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
    *(uint *)((long)local_10 * 4 + param_2) = (uint)((local_1c & 0x80) != 0);
    local_1c = local_1c << 1;
  }
  return;
}
