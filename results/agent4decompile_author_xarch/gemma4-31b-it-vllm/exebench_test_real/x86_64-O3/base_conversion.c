#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t byte;

void base_conversion(int param_1, int param_2, char *param_3)
{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  pcVar8 = param_3;
  iVar7 = 0;
  if (param_1 == 0) {
    param_3[0] = '0';
    param_3[1] = '\0';
    return;
  }
  while( true ) {
    iVar4 = param_1 % param_2;
    iVar6 = iVar4 - param_2;
    if (-1 < iVar4) {
      iVar6 = iVar4;
    }
    param_1 = (param_1 - iVar6) / param_2;
    if (iVar6 < 10) {
      *pcVar8 = (char)iVar6 + '0';
    }
    else {
      *pcVar8 = (char)iVar6 + '7';
    }
    if (param_1 == 0) break;
    pcVar8 = pcVar8 + 1;
    iVar7 = iVar7 + 1;
  }
  lVar5 = 0;
  param_3[iVar7 + 1] = '\0';
  pbVar3 = (byte *)(param_3 + iVar7);
  if (iVar7 != 0) {
    do {
      bVar2 = *pbVar3;
      bVar1 = (byte)param_3[lVar5];
      *pbVar3 = bVar2 ^ bVar1;
      bVar2 = bVar2 ^ bVar1 ^ (byte)param_3[lVar5];
      param_3[lVar5] = (char)bVar2;
      lVar5 = lVar5 + 1;
      *pbVar3 = *pbVar3 ^ bVar2;
      pbVar3 = pbVar3 - 1;
    } while ((int)lVar5 < iVar7 - (int)lVar5);
  }
  return;
}
