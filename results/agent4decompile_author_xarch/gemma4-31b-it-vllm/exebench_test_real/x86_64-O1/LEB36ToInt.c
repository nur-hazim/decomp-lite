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
  
  bVar1 = *param_1;
  if (bVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = 1;
    do {
      uVar2 = bVar1 & 0xf;
      if ('@' < (char)bVar1) {
        uVar2 = (bVar1 & 0x1f) + 9;
      }
      iVar4 = iVar4 + (int)uVar2 * iVar3;
      iVar3 = iVar3 * 0x24;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    } while (bVar1 != 0);
  }
  *param_2 = iVar4;
  return;
}
