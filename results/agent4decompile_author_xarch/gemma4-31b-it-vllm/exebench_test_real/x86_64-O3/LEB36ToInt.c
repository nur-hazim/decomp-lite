#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void LEB36ToInt(byte *param_1, int *param_2)
{
  byte bVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *param_1;
  iVar4 = 0;
  if (bVar1 != 0) {
    iVar5 = 1;
    do {
      if ((char)bVar1 < 'A') {
        uVar3 = bVar1 & 0xf;
      }
      else {
        uVar3 = (bVar1 & 0x1f) + 9;
      }
      iVar2 = (int)uVar3 * iVar5;
      param_1 = param_1 + 1;
      iVar5 = iVar5 * 0x24;
      iVar4 = iVar4 + iVar2;
      bVar1 = *param_1;
    } while (bVar1 != 0);
  }
  *param_2 = iVar4;
  return;
}
