#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t uint;
typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint64_t ulong;
typedef uint16_t undefined2;

#define CONCAT31(a, b) (((uint)(a) << 16) | (uint)(b))
#define CONCAT21(a, b) (((uint)(a) << 8) | (uint)(b))
#define CONCAT11(a, b) (((ushort)(a) << 8) | (ushort)(b))

uint cipher(char *param_1, uint param_2, int param_3)
{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  byte bVar11;
  char cVar12;
  
  if (*param_1 == '\0') {
    uVar8 = 0;
    uVar9 = 1;
    uVar6 = 1;
  }
  else {
    sVar5 = strlen(param_1 + 1);
    uVar6 = (uint)sVar5 + 2;
    if ((int)uVar6 < 0x402) {
      uVar9 = uVar6 & 3;
      uVar8 = uVar6 & 0xfffffffc;
    }
    else {
      uVar8 = 0x400;
      uVar9 = 1;
      uVar6 = 0x401;
      param_1[0x401] = '\0';
    }
  }
  uVar1 = param_2 & 1;
  if (-1 < (int)param_2) {
    uVar1 = 0;
  }
  pcVar10 = param_1;
  do {
    while( true ) {
      cVar2 = *pcVar10;
      iVar3 = (int)cVar2;
      if (0x19 < (byte)(cVar2 + 0xbfU)) break;
      uVar4 = (uint)((int)param_2 % 0x1a + -0x27 + iVar3) % 0x1a;
      cVar2 = (char)uVar4;
      bVar11 = -((uVar4 - 0x41 & 1) == 0);
      if (uVar1 == 0) {
LAB_00101264:
        cVar12 = (char)((bVar11 & 0xe0) + 0x61);
      }
      else {
LAB_00101201:
        cVar12 = (char)((bVar11 & 0x20) + 0x41);
      }
      *pcVar10 = cVar12 + cVar2;
LAB_0010120f:
      pcVar10 = pcVar10 + 1;
      if (param_1 + (int)uVar6 == pcVar10) goto LAB_001012b0;
    }
    if ((byte)(cVar2 + 0x9fU) < 0x1a) {
      uVar4 = (uint)((int)param_2 % 0x1a + -0x47 + iVar3) % 0x1a;
      cVar2 = (char)uVar4;
      bVar11 = -((uVar4 - 0x41 & 1) == 0);
      if (uVar1 != 0) goto LAB_00101264;
      goto LAB_00101201;
    }
    if (9 < (byte)(cVar2 - 0x30U)) goto LAB_0010120f;
    uVar4 = param_3 % 10 + -0x26 + iVar3;
    pcVar7 = pcVar10 + 1;
    *pcVar10 = (char)uVar4 + (char)(uVar4 / 10) * -10 + '0';
    pcVar10 = pcVar7;
  } while (param_1 + (int)uVar6 != pcVar7);
LAB_001012b0:
  if ((int)uVar8 < 1) {
    iVar3 = 0;
  }
  else {
    uVar8 = (uVar8 - 1) >> 2;
    pcVar10 = param_1;
    do {
      pcVar7 = pcVar10 + 4;
      *(uint *)pcVar10 = CONCAT31(CONCAT21(*(undefined2 *)pcVar10, pcVar10[3]), pcVar10[2]);
      pcVar10 = pcVar7;
    } while (pcVar7 != param_1 + (ulong)(uVar8 * 4) + 4);
    iVar3 = uVar8 * 4 + 4;
    if (uVar9 == 0) {
      return uVar6;
    }
  }
  if (uVar9 == 2) {
    *(ushort *)(param_1 + iVar3) = CONCAT11(param_1[iVar3], param_1[(long)iVar3 + 1]);
    return uVar6;
  }
  if (uVar9 != 3) {
    return uVar6;
  }
  cVar2 = param_1[iVar3];
  param_1[iVar3] = param_1[(long)iVar3 + 2];
  param_1[(long)iVar3 + 2] = cVar2;
  return uVar6;
}
