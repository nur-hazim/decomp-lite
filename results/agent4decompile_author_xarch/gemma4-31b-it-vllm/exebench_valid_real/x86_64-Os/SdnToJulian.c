#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SdnToJulian(long param_1,int *param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((0 < param_1) && (param_1 + 0x2000000000000000U < 0x3fffffffffff82ae)) {
    lVar1 = param_1 * 4 + 0x1f54b;
    lVar3 = lVar1 / 0x5b5;
    if (lVar3 + 0x80000000U < 0x100000000) {
      iVar6 = (int)lVar3;
      iVar5 = ((int)(lVar1 % 0x5b5 >> 2) + 1) * 5 + -3;
      iVar2 = iVar5 / 0x99 + 3;
      if (0x5f9 < iVar5) {
        iVar6 = iVar6 + 1;
        iVar2 = iVar5 / 0x99 + -9;
      }
      iVar4 = iVar6 + -0x12c0;
      if (iVar4 < 1) {
        iVar4 = iVar6 + -0x12c1;
      }
      *param_2 = iVar4;
      *param_3 = iVar2;
      *param_4 = (int)(((long)iVar5 % 0x99) / 5) + 1;
      return;
    }
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return;
}
