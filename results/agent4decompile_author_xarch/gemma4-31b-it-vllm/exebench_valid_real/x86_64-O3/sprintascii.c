#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint8_t byte;
typedef uint64_t ulong;
typedef uint32_t uint;

int sprintascii(undefined1 *param_1, ulong param_2)
{
  long lVar1;
  int iVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  char cVar7;
  
  lVar5 = 0;
  uVar3 = 0;
  cVar7 = 'a';
  do {
    bVar4 = (byte)lVar5;
    lVar1 = lVar5;
    while (((long)(1UL << (bVar4 & 0x1f)) & param_2) != 0) {
      param_1[uVar3] = (undefined1)cVar7;
      uVar6 = (uint)uVar3 + 1;
      cVar7 = "abcdefghijklmnopqrstuvwxyzABCDEF"[(int)lVar1 + 1];
      if (cVar7 == '\0') {
        uVar3 = (ulong)uVar6;
        goto LAB_001011bd;
      }
      uVar3 = (ulong)(int)uVar6;
      bVar4 = (byte)(lVar1 + 1);
      lVar1 = lVar1 + 1;
    }
    lVar5 = lVar1 + 1;
    cVar7 = "abcdefghijklmnopqrstuvwxyzABCDEF"[(int)lVar1 + 1];
  } while (cVar7 != '\0');

LAB_001011bd:
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    param_1[0] = 0x30;
    param_1[1] = 0;
    return 2;
  }
  param_1[iVar2] = 0;
  return iVar2 + 1;
}
