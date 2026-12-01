#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int16_t undefined2;

void vp8_short_inv_walsh4x4_1_simd(short *param_1, undefined2 *param_2)
{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((*param_1 + 3) >> 3);
  param_2[0x0] = uVar1;
  param_2[0x10] = uVar1;
  param_2[0x20] = uVar1;
  param_2[0x30] = uVar1;
  param_2[0x40] = uVar1;
  param_2[0x50] = uVar1;
  param_2[0x60] = uVar1;
  param_2[0x70] = uVar1;
  param_2[0x80] = uVar1;
  param_2[0x90] = uVar1;
  param_2[0xa0] = uVar1;
  param_2[0xb0] = uVar1;
  param_2[0xc0] = uVar1;
  param_2[0xd0] = uVar1;
  param_2[0xe0] = uVar1;
  param_2[0xf0] = uVar1;
  return;
}
