#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int16_t undefined2;

void vp8_short_inv_walsh4x4_1_simd(short *param_1, undefined2 *param_2)
{
  short sVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  sVar1 = *param_1;
  puVar3 = param_2;
  do {
    uVar2 = (undefined2)(sVar1 + 3 >> 3);
    *puVar3 = uVar2;
    puVar4 = puVar3 + 0x20;
    puVar3[0x10] = uVar2;
    puVar3 = puVar4;
  } while (param_2 + 0x100 != puVar4);
  return;
}
