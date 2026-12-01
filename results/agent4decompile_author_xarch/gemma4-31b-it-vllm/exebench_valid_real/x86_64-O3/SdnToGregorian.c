#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SdnToGregorian(long param_1,int *param_2,int *param_3,int *param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 - 1U < 0x1fffffffffff82d2) {
    uVar1 = param_1 * 4 + 0x1f4b3;
    uVar4 = uVar1 % 0x23ab1 | 3;
    iVar2 = (int)(uVar1 / 0x23ab1) * 100 + (int)(uVar4 / 0x5b5);
    uVar6 = (int)((long)(uVar4 % 0x5b5) >> 2) * 5 + 2;
    iVar5 = (int)((ulong)(long)(int)uVar6 / 0x99);
    if (uVar6 < 0x5fa) {
      iVar5 = iVar5 + 3;
    }
    else {
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + -9;
    }
    iVar3 = iVar2 + -0x12c0;
    if (iVar2 + -0x12c0 < 1) {
      iVar3 = iVar2 + -0x12c1;
    }
    *param_2 = iVar3;
    *param_3 = iVar5;
    *param_4 = (int)(((ulong)(long)(int)uVar6 % 0x99) / 5) + 1;
    return;
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return;
}
