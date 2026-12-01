#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned char undefined1;

static double _DAT_00102000 = 1000000000.0;

int sprint_number_nonlocalized(double param_1, undefined1 *param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  bool bVar10;
  
  iVar7 = (int)param_1;
  iVar4 = 0;
  iVar5 = iVar7;
  if (param_1 < 0.0) {
    *param_2 = 0x2d;
    iVar4 = 1;
    if (-1 < -iVar7) {
      iVar5 = -iVar7;
    }
  }
  iVar9 = 10;
  iVar3 = 1000000000;
  bVar10 = false;
  do {
    bVar1 = bVar10;
    iVar2 = iVar5 / iVar3;
    iVar5 = iVar5 % iVar3;
    bVar10 = bVar1 || iVar2 != 0;
    if (bVar10) {
      lVar6 = (long)iVar4;
      iVar4 = iVar4 + 1;
      param_2[lVar6] = (char)iVar2 + '0';
    }
    iVar3 = iVar3 / 10;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  if (!bVar1 && iVar2 == 0) {
    lVar6 = (long)iVar4;
    iVar4 = iVar4 + 1;
    param_2[lVar6] = 0x30;
  }
  puVar8 = param_2 + iVar4;
  iVar5 = (int)((param_1 - (double)iVar7) * _DAT_00102000);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  else if (iVar5 == 0) {
    *puVar8 = 0;
    return iVar4;
  }
  *puVar8 = 0x2e;
  lVar6 = 0;
  iVar7 = 100000000;
  do {
    iVar3 = iVar5 / iVar7;
    iVar5 = iVar5 % iVar7;
    puVar8[lVar6 + 1] = (char)iVar3 + '0';
    lVar6 = lVar6 + 1;
    iVar7 = iVar7 / 10;
  } while (lVar6 != 9);
  param_2[iVar4 + 10] = 0;
  lVar6 = (long)(iVar4 + 9);
  while( true ) {
    iVar5 = (int)lVar6;
    if (iVar5 < 1) {
      return iVar5;
    }
    if (param_2[lVar6] != '0') break;
    param_2[lVar6] = 0;
    lVar6 = lVar6 + -1;
  }
  return iVar5 + 1;
}
