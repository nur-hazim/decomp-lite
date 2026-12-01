#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

int sprint_int_number_nonlocalized(char *param_1, uint param_2, int param_3, int param_4)
{
  bool bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  bool bVar9;
  
  uVar7 = (ulong)param_2;
  iVar8 = param_3;
  if (param_3 < 0) {
    iVar8 = 0;
  }
  bVar1 = 9 < param_3;
  if ((int)param_2 < 0) {
    *param_1 = 0x2d;
    uVar7 = (ulong)-(int)param_2;
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
    if (param_4 != 0) {
      *param_1 = 0x2b;
      iVar4 = 1;
    }
  }
  iVar5 = 1000000000;
  iVar6 = 10;
  do {
    lVar2 = (long)(int)uVar7 / (long)iVar5;
    uVar7 = (ulong)((long)(int)uVar7 % (long)iVar5) & 0xffffffff;
    if ((iVar8 == iVar6) || (bVar9 = (bVar1 || (int)lVar2 != 0), bVar1 = false, bVar9)) {
      lVar3 = (long)iVar4;
      iVar4 = iVar4 + 1;
      bVar1 = true;
      param_1[lVar3] = (char)lVar2 + '0';
    }
    iVar5 = iVar5 / 10;
    iVar6 = iVar6 - 1;
  } while (iVar6 != 0);
  if (!bVar1) {
    lVar2 = (long)iVar4;
    iVar4 = iVar4 + 1;
    param_1[lVar2] = 0x30;
  }
  param_1[iVar4] = 0;
  return iVar4;
}
