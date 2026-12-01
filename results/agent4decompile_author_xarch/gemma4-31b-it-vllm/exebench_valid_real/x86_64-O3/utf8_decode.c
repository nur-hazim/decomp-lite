#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

uint utf8_decode(long param_1, int *param_2)
{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  iVar4 = *param_2;
  lVar6 = (long)iVar4;
  cVar1 = *(char *)(param_1 + lVar6);
  uVar3 = (uint)(unsigned char)cVar1;
  if (cVar1 < 0) {
    uVar5 = (uint)(unsigned char)cVar1;
    if ((uVar3 & 0xe0) == 0xc0) {
      bVar2 = *(byte *)(param_1 + 1 + lVar6);
      *param_2 = iVar4 + 2;
      return (uint)(bVar2 & 0x3f) | ((uVar5 & 0x1f) << 6);
    }
    if ((uVar5 & 0xf0) == 0xe0) {
      iVar4 = iVar4 + 3;
      uVar3 = (uint)((*(byte *)(param_1 + 2 + lVar6) & 0x3f) + (uVar5 & 0xf) * 0x1000 +
              ((int)(unsigned char)*(char *)(param_1 + 1 + lVar6) & 0x3f) * 0x40);
    }
    else if ((uVar5 & 0xf8) == 0xf0) {
      iVar4 = iVar4 + 4;
      uVar3 = (uint)(((int)(unsigned char)*(char *)(param_1 + 2 + lVar6) & 0x3f) * 0x40 +
              (*(byte *)(param_1 + 3 + lVar6) & 0x3f) +
              ((uVar5 & 7) << 0x12 | ((int)(unsigned char)*(char *)(param_1 + 1 + lVar6) & 0x3f) << 0xc));
    }
    else if ((uVar5 & 0xfc) == 0xf8) {
      iVar4 = iVar4 + 5;
      uVar3 = (uint)(((int)(unsigned char)*(char *)(param_1 + 2 + lVar6) & 0x3f) << 0xc |
              ((int)(unsigned char)*(char *)(param_1 + 3 + lVar6) & 0x3f) << 6) +
              ((uVar5 & 3) << 0x18 | ((int)(unsigned char)*(char *)(param_1 + 1 + lVar6) & 0x3f) << 0x12) +
              (*(byte *)(param_1 + 4 + lVar6) & 0x3f);
    }
    else if ((uVar5 & 0xfe) == 0xfc) {
      iVar4 = iVar4 + 6;
      uVar3 = (uint)((int)(unsigned char)*(char *)(param_1 + 4 + lVar6) & 0x3f) * 0x40 +
              (*(byte *)(param_1 + 5 + lVar6) & 0x3f) +
              ((uVar5 & 1) << 0x1e | ((int)(unsigned char)*(char *)(param_1 + 1 + lVar6) & 0x3f) << 0x18) +
              (((int)(unsigned char)*(char *)(param_1 + 2 + lVar6) & 0x3f) << 0x12 |
              ((int)(unsigned char)*(char *)(param_1 + 3 + lVar6) & 0x3f) << 0xc);
    }
    else {
      iVar4 = iVar4 + 1;
      uVar3 = 0x3f;
    }
  }
  else {
    iVar4 = iVar4 + 1;
    uVar3 = (uint)(unsigned char)cVar1;
  }
  *param_2 = iVar4;
  return uVar3;
}
