#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void SdnToJulian(long param_1,int *param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int local_28;
  int local_24;
  
  if (((0 < param_1) && (param_1 < 0x1fffffffffff82ae)) && (-0x2000000000000001 < param_1)) {
    lVar4 = param_1 * 4 + 0x1f54b;
    lVar1 = lVar4 / 0x5b5;
    if ((lVar1 < 0x80000000) && (-0x80000001 < lVar1)) {
      local_28 = (int)lVar1;
      lVar4 = lVar4 % 0x5b5;
      if (lVar4 < 0) {
        lVar4 = lVar4 + 3;
      }
      iVar3 = ((int)(lVar4 >> 2) + 1) * 5 + -3;
      local_24 = iVar3 / 0x99;
      if (local_24 < 10) {
        local_24 = local_24 + 3;
      }
      else {
        local_28 = local_28 + 1;
        local_24 = local_24 + -9;
      }
      iVar2 = local_28 + -0x12c0;
      if (local_28 + -0x12c0 < 1) {
        iVar2 = local_28 + -0x12c1;
      }
      local_28 = iVar2;
      *param_2 = local_28;
      *param_3 = local_24;
      *param_4 = (int)(((long)iVar3 % 0x99) / 5) + 1;
      return;
    }
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return;
}
