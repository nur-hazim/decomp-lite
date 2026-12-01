#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void LEB36ToInt(byte *param_1, int *param_2)
{
  byte bVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 1;
  for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
    if ((char)bVar1 < 'A') {
      uVar2 = bVar1 & 0xf;
    }
    else {
      uVar2 = (bVar1 & 0x1f) + 9;
    }
    iVar3 = (int)uVar2 * iVar4;
    iVar4 = iVar4 * 0x24;
    iVar5 = iVar5 + iVar3;
  }
  *param_2 = iVar5;
  return;
}
