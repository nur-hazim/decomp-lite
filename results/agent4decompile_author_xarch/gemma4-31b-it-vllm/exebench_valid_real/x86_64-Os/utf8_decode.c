#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

uint utf8_decode(long param_1, int *param_2)
{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  iVar1 = *param_2;
  lVar2 = (long)iVar1;
  uVar3 = (uint)(unsigned char)*(char *)(param_1 + lVar2);
  if (*(char *)(param_1 + lVar2) < '\0') {
    if ((uVar3 & 0xe0) == 0xc0) {
      iVar1 = iVar1 + 2;
      uVar3 = (uint)(*(byte *)(param_1 + 1 + lVar2) & 0x3f) | (uVar3 & 0x1f) << 6;
    }
    else if ((uVar3 & 0xf0) == 0xe0) {
      iVar1 = iVar1 + 3;
      uVar3 = (uint)(*(byte *)(param_1 + 2 + lVar2) & 0x3f) + (uVar3 & 0xf) * 0x1000 +
              ((uint)(unsigned char)*(char *)(param_1 + 1 + lVar2) & 0x3fU) * 0x40;
    }
    else if ((uVar3 & 0xf8) == 0xf0) {
      iVar1 = iVar1 + 4;
      uVar3 = ((uint)(unsigned char)*(char *)(param_1 + 2 + lVar2) & 0x3fU) * 0x40 +
              (uint)(*(byte *)(param_1 + 3 + lVar2) & 0x3f) +
              ((uVar3 & 7) << 0x12 | ((uint)(unsigned char)*(char *)(param_1 + 1 + lVar2) & 0x3fU) << 0xc);
    }
    else if ((uVar3 & 0xfc) == 0xf8) {
      iVar1 = iVar1 + 5;
      uVar3 = (((uint)(unsigned char)*(char *)(param_1 + 2 + lVar2) & 0x3fU) << 0xc |
              ((uint)(unsigned char)*(char *)(param_1 + 3 + lVar2) & 0x3fU) << 6) +
              ((uVar3 & 3) << 0x18 | ((uint)(unsigned char)*(char *)(param_1 + 1 + lVar2) & 0x3fU) << 0x12) +
              (uint)(*(byte *)(param_1 + 4 + lVar2) & 0x3f);
    }
    else if ((uVar3 & 0xfe) == 0xfc) {
      iVar1 = iVar1 + 6;
      uVar3 = ((uint)(unsigned char)*(char *)(param_1 + 4 + lVar2) & 0x3fU) * 0x40 +
              (uint)(*(byte *)(param_1 + 5 + lVar2) & 0x3f) +
              ((uVar3 & 1) << 0x1e | ((uint)(unsigned char)*(char *)(param_1 + 1 + lVar2) & 0x3fU) << 0x18) +
              (((uint)(unsigned char)*(char *)(param_1 + 3 + lVar2) & 0x3fU) << 0xc |
              ((uint)(unsigned char)*(char *)(param_1 + 2 + lVar2) & 0x3fU) << 0x12);
    }
    else {
      iVar1 = iVar1 + 1;
      uVar3 = 0x3f;
    }
  }
  else {
    iVar1 = iVar1 + 1;
  }
  *param_2 = iVar1;
  return uVar3;
}
