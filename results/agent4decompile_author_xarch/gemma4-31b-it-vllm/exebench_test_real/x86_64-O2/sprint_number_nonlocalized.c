#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

static const double _DAT_00102000 = 1000000000.0;

int sprint_number_nonlocalized(double param_1, char *param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  iVar5 = (int)param_1;
  iVar9 = 0;
  iVar6 = iVar5;
  if (param_1 < 0.0) {
    *param_2 = 0x2d;
    iVar9 = 1;
    if (-1 < -iVar5) {
      iVar6 = -iVar5;
    }
  }
  iVar10 = 10;
  iVar3 = 1000000000;
  bVar11 = false;
  do {
    bVar1 = bVar11;
    iVar2 = iVar6 / iVar3;
    iVar6 = iVar6 % iVar3;
    bVar11 = bVar1 || iVar2 != 0;
    if (bVar11) {
      lVar7 = (long)iVar9;
      iVar9 = iVar9 + 1;
      param_2[lVar7] = (char)iVar2 + '0';
    }
    iVar3 = iVar3 / 10;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (!bVar1 && iVar2 == 0) {
    lVar7 = (long)iVar9;
    iVar9 = iVar9 + 1;
    param_2[lVar7] = 0x30;
  }
  iVar6 = (int)((param_1 - (double)iVar5) * _DAT_00102000);
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  else if (iVar6 == 0) {
    param_2[iVar9] = 0;
    return iVar9;
  }
  param_2[iVar9] = 0x2e;
  iVar5 = 100000000;
  pcVar4 = param_2 + (iVar9 + 1);
  do {
    pcVar8 = pcVar4 + 1;
    iVar3 = iVar6 / iVar5;
    iVar6 = iVar6 % iVar5;
    *pcVar4 = (char)iVar3 + '0';
    iVar5 = iVar5 / 10;
    pcVar4 = pcVar8;
  } while (param_2 + (long)iVar9 + 10 != pcVar8);
  iVar6 = iVar9 + 9;
  param_2[iVar9 + 10] = 0;
  iVar5 = iVar6;
  if (0 < iVar6) {
    pcVar4 = param_2 + iVar6;
    do {
      if (*pcVar4 != '0') {
        return iVar6 + 1;
      }
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + -1;
      iVar6 = iVar6 + -1;
      iVar5 = 0;
    } while (iVar6 != 0);
  }
  return iVar5;
}
