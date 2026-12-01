#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint8_t byte;

void mask_set_bit(ulong *param_1, byte param_2, int param_3)
{
  ulong uVar1;
  
  uVar1 = 1UL << (param_2 & 0x3f);
  if (param_3 == 0) {
    uVar1 = *param_1 & ~uVar1;
  }
  else {
    uVar1 = *param_1 | uVar1;
  }
  *param_1 = uVar1;
  return;
}
