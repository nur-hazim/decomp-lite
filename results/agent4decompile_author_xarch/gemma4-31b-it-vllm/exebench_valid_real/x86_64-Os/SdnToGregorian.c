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
  int iVar6;
  
  if (param_1 - 1U < 0x1fffffffffff82d2) {
    lVar1 = param_1 * 4 + 0x1f4b3;
    uVar5 = lVar1 % 0x23ab1 | 3;
    iVar3 = (int)(lVar1 / 0x23ab1) * 100 + (int)((long)uVar5 / 0x5b5);
    iVar6 = ((int)((long)uVar5 % 0x5b5 >> 2) + 1) * 5 + -3;
    iVar4 = (int)(((long)iVar6 % 0x99) / 5) + 1;
    iVar2 = iVar6 / 0x99 + 3;
    if (0x5f9 < iVar6) {
      iVar3 = iVar3 + 1;
      iVar2 = iVar6 / 0x99 + -9;
    }
    iVar6 = iVar3 + -0x12c0;
    if (iVar6 < 1) {
      iVar6 = iVar3 + -0x12c1;
    }
  }
  else {
    iVar6 = 0;
    iVar2 = 0;
    iVar4 = 0;
  }
  *param_2 = iVar6;
  *param_3 = iVar2;
  *param_4 = iVar4;
  return;
}
