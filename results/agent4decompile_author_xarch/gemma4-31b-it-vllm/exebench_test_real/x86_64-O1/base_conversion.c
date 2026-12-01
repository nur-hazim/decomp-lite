#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint64_t ulong;

void base_conversion(uint param_1, int param_2, char *param_3)
{
  byte bVar1;
  ulong uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  
  uVar10 = (ulong)param_1;
  pcVar11 = param_3;
  iVar5 = 0;
  if (param_1 != 0) {
    do {
      iVar9 = iVar5;
      iVar7 = (int)uVar10 % param_2;
      iVar5 = iVar7 - param_2;
      if (-1 < iVar7) {
        iVar5 = iVar7;
      }
      uVar2 = (ulong)((int)uVar10 - iVar5) / (ulong)param_2;
      uVar10 = uVar2 & 0xffffffff;
      cVar3 = (char)iVar5 + '7';
      if (iVar5 < 10) {
        cVar3 = (char)iVar5 + '0';
      }
      *pcVar11 = cVar3;
      pcVar11 = pcVar11 + 1;
      iVar5 = iVar9 + 1;
    } while ((int)uVar2 != 0);
    param_3[iVar9 + 1] = '\0';
    if (0 < iVar9) {
      pbVar6 = (byte *)(param_3 + iVar9);
      lVar8 = 0;
      do {
        bVar4 = *pbVar6;
        bVar1 = (byte)param_3[lVar8];
        *pbVar6 = bVar4 ^ bVar1;
        bVar4 = bVar4 ^ bVar1 ^ (byte)param_3[lVar8];
        param_3[lVar8] = (char)bVar4;
        *pbVar6 = *pbVar6 ^ bVar4;
        lVar8 = lVar8 + 1;
        pbVar6 = pbVar6 - 1;
      } while ((int)lVar8 < iVar9 - (int)lVar8);
    }
    return;
  }
  *param_3 = '0';
  param_3[1] = '\0';
  return;
}
