#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

void base_conversion(int param_1, int param_2, char *param_3)
{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  
  pcVar9 = param_3;
  iVar7 = 0;
  if (param_1 != 0) {
    do {
      iVar8 = iVar7;
      iVar5 = param_1 % param_2;
      iVar7 = iVar5 - param_2;
      if (-1 < iVar5) {
        iVar7 = iVar5;
      }
      param_1 = (param_1 - iVar7) / param_2;
      cVar2 = (char)iVar7 + '7';
      if (iVar7 < 10) {
        cVar2 = (char)iVar7 + '0';
      }
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
      iVar7 = iVar8 + 1;
    } while (param_1 != 0);
    param_3[iVar8 + 1] = '\0';
    pbVar4 = (byte *)(param_3 + iVar8);
    lVar6 = 0;
    if (iVar8 != 0) {
      do {
        bVar3 = *pbVar4;
        bVar1 = (byte)param_3[lVar6];
        *pbVar4 = bVar3 ^ bVar1;
        bVar3 = bVar3 ^ bVar1 ^ (byte)param_3[lVar6];
        param_3[lVar6] = (char)bVar3;
        lVar6 = lVar6 + 1;
        *pbVar4 = *pbVar4 ^ bVar3;
        pbVar4 = pbVar4 - 1;
      } while ((int)lVar6 < iVar8 - (int)lVar6);
    }
    return;
  }
  param_3[0] = '0';
  param_3[1] = '\0';
  return;
}
