#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

void _sjis_shift(uint *param_1, int *param_2)
{
  int iVar1;
  byte bVar2;
  
  iVar1 = 0x7e;
  bVar2 = (byte)*param_2;
  if (bVar2 < 0x9f) {
    iVar1 = 0x1f - ((int)(char)bVar2 >> 0x1f);
  }
  *param_1 = ((*param_1 & 0xff) - ((-(uint)((byte)*param_1 < 0xa0) & 0xffffffc0) + 0xb0)) * 2 -
             (uint)(bVar2 < 0x9f);
  *param_2 = *param_2 - iVar1;
  return;
}
