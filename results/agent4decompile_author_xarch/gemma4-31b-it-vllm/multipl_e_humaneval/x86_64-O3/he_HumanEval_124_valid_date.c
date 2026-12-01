#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 he_HumanEval_124_valid_date(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined3 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t sVar6;
  ulong uVar7;
  uint uVar8;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar6 = strlen(param_1);
  uVar5 = 0;
  uVar4 = 0;
  if (((((sVar6 == 10) && ((byte)(*param_1 - 0x30U) < 10)) && ((byte)(param_1[1] - 0x30U) < 10)) &&
      ((uVar5 = uVar4, param_1[2] == '-' && ((byte)(param_1[3] - 0x30U) < 10)))) &&
     (((byte)(param_1[4] - 0x30U) < 10 && ((param_1[5] == '-' && ((byte)(param_1[6] - 0x30U) < 10)))
      ))) {
    if ((9 < (byte)(param_1[7] - 0x30U)) ||
       ((9 < (byte)(param_1[8] - 0x30U) || (9 < (byte)(param_1[9] - 0x30U))))) {
      return 0;
    }
    iVar1 = param_1[1] + -0x30 + (*param_1 * 5 + -0xf0) * 2;
    uVar5 = 0;
    if (iVar1 - 1U < 0xc) {
      iVar2 = param_1[3] * 5 + -0xf0;
      uVar7 = 1L << ((byte)iVar1 & 0x3f);
      uVar8 = param_1[4] + -0x31 + iVar2 * 2;
      uVar3 = (undefined3)((uint)iVar2 >> 8);
      if ((uVar7 & 0x15aa) != 0) {
        return CONCAT31(uVar3,uVar8 < 0x1f);
      }
      uVar5 = CONCAT31(uVar3,uVar8 < 0x1e);
      if ((uVar7 & 0xa50) == 0) {
        return CONCAT31(uVar3,uVar8 < 0x1d);
      }
    }
  }
  return uVar5;
}
