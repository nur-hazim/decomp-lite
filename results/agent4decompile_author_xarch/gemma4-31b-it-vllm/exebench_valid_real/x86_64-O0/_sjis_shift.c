#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

void _sjis_shift(uint *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (uint)((byte)*param_2 < 0x9f);
  if ((byte)*param_1 < 0xa0) {
    iVar2 = 0x70;
  }
  else {
    iVar2 = 0xb0;
  }
  if (uVar1 == 0) {
    iVar3 = 0x7e;
  }
  else if ((char)(byte)*param_2 < 0) {
    iVar3 = 0x20;
  }
  else {
    iVar3 = 0x1f;
  }
  *param_1 = ((*param_1 & 0xff) - iVar2) * 2 - uVar1;
  *param_2 = *param_2 - iVar3;
  return;
}
