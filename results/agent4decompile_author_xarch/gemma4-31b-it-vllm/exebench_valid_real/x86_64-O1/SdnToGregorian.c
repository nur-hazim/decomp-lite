#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SdnToGregorian(long param_1,int *param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  
  if (param_1 - 1U < 0x1fffffffffff82d2) {
    lVar1 = param_1 * 4 + 0x1f4b3;
    uVar5 = lVar1 % 0x23ab1;
    if ((long)uVar5 < 0) {
      uVar5 = uVar5 + 3;
    }
    iVar2 = (int)(lVar1 / 0x23ab1) * 100 + (int)((long)(uVar5 | 3) / 0x5b5);
    lVar6 = (long)(uVar5 | 3) % 0x5b5;
    lVar1 = lVar6 + 3;
    if (-1 < lVar6) {
      lVar1 = lVar6;
    }
    iVar7 = (int)(lVar1 >> 2) * 5 + 2;
    iVar4 = iVar7 / 0x99;
    iVar3 = (int)(((long)iVar7 % 0x99) / 5) + 1;
    if (iVar4 < 10) {
      iVar4 = iVar4 + 3;
    }
    else {
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + -9;
    }
    iVar7 = iVar2 + -0x12c0;
    if (iVar2 + -0x12c0 < 1) {
      iVar7 = iVar2 + -0x12c1;
    }
  }
  else {
    iVar7 = 0;
    iVar4 = 0;
    iVar3 = 0;
  }
  *param_2 = iVar7;
  *param_3 = iVar4;
  *param_4 = iVar3;
  return;
}
