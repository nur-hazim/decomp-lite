#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SdnToJulian(long param_1,int *param_2,int *param_3,int *param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  
  if ((0 < param_1) && (param_1 + 0x2000000000000000U < 0x3fffffffffff82ae)) {
    uVar1 = param_1 * 4 + 0x1f54b;
    uVar5 = uVar1 / 0x5b5;
    if (uVar5 + 0x80000000 >> 0x20 == 0) {
      iVar6 = (int)uVar5;
      uVar4 = (int)((long)(uVar1 % 0x5b5) >> 2) * 5 + 2;
      iVar2 = (int)((ulong)(long)(int)uVar4 / 0x99);
      iVar3 = iVar2 + 3;
      if (0x5f9 < uVar4) {
        iVar6 = iVar6 + 1;
        iVar3 = iVar2 + -9;
      }
      iVar2 = iVar6 + -0x12c0;
      if (iVar6 + -0x12c0 < 1) {
        iVar2 = iVar6 + -0x12c1;
      }
      *param_2 = iVar2;
      *param_3 = iVar3;
      *param_4 = (int)(((ulong)(long)(int)uVar4 % 0x99) / 5) + 1;
      return;
    }
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return;
}
