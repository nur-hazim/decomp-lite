#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SdnToJulian(long param_1,int *param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 < 1) {
    iVar2 = 0;
    iVar3 = 0;
    iVar6 = 0;
  }
  else if (param_1 + 0x2000000000000000U < 0x3fffffffffff82ae) {
    lVar4 = param_1 * 4 + 0x1f54b;
    lVar1 = lVar4 / 0x5b5;
    if (lVar1 + 0x80000000U >> 0x20 == 0) {
      iVar5 = (int)lVar1;
      lVar4 = lVar4 % 0x5b5;
      lVar1 = lVar4 + 3;
      if (-1 < lVar4) {
        lVar1 = lVar4;
      }
      iVar6 = (int)(lVar1 >> 2) * 5 + 2;
      iVar2 = iVar6 / 0x99;
      iVar6 = (int)(((long)iVar6 % 0x99) / 5) + 1;
      iVar3 = iVar2 + 3;
      if (9 < iVar2) {
        iVar5 = iVar5 + 1;
        iVar3 = iVar2 + -9;
      }
      iVar2 = iVar5 + -0x12c0;
      if (iVar5 + -0x12c0 < 1) {
        iVar2 = iVar5 + -0x12c1;
      }
    }
    else {
      iVar2 = 0;
      iVar3 = 0;
      iVar6 = 0;
    }
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    iVar6 = 0;
  }
  *param_2 = iVar2;
  *param_3 = iVar3;
  *param_4 = iVar6;
  return;
}
