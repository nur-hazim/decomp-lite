#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint8_t byte;

void mask_set_bit(ulong *param_1, byte param_2, int param_3)
{
  ulong uVar1;
  
  if (param_3 == 0) {
    uVar1 = ((-2L << (param_2 & 0x3f)) | (0xfffffffffffffffeULL >> (0x40 - (param_2 & 0x3f)))) & *param_1;
  }
  else {
    uVar1 = (1L << (param_2 & 0x3f)) | *param_1;
  }
  *param_1 = uVar1;
  return;
}
