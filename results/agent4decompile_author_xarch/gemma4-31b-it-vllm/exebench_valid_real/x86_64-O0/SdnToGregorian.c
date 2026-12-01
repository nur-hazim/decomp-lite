#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SdnToGregorian(long param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int local_24;
  int local_20;
  
  if ((param_1 < 1) || (0x1fffffffffff82d2 < param_1)) {
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    lVar3 = (param_1 + 0x7d2d) * 4 + -1;
    lVar4 = lVar3 % 0x23ab1;
    if (lVar4 < 0) {
      lVar4 = lVar4 + 3;
    }
    lVar4 = (lVar4 >> 2) * 4 + 3;
    local_24 = (int)(lVar4 / 0x5b5) + (int)(lVar3 / 0x23ab1) * 100;
    lVar4 = lVar4 % 0x5b5;
    if (lVar4 < 0) {
      lVar4 = lVar4 + 3;
    }
    iVar2 = ((int)(lVar4 >> 2) + 1) * 5 + -3;
    local_20 = iVar2 / 0x99;
    if (local_20 < 10) {
      local_20 = local_20 + 3;
    }
    else {
      local_24 = local_24 + 1;
      local_20 = local_20 + -9;
    }
    iVar1 = local_24 + -0x12c0;
    if (local_24 + -0x12c0 < 1) {
      iVar1 = local_24 + -0x12c1;
    }
    local_24 = iVar1;
    *param_2 = local_24;
    *param_3 = local_20;
    *param_4 = (int)(((long)iVar2 % 0x99) / 5) + 1;
  }
}
