#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 he_HumanEval_124_valid_date(char *param_1)

{
  int3 iVar1;
  undefined4 uVar2;
  size_t sVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar3 = strlen(param_1);
  uVar2 = 0;
  if (sVar3 == 10) {
    uVar4 = 0;
    do {
      if ((0x24UL >> (uVar4 & 0x3f) & 1) == 0) {
        if (9 < (byte)(param_1[uVar4] - 0x30U)) {
          return 0;
        }
      }
      else if (param_1[uVar4] != '-') {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 10);
    iVar5 = param_1[1] + -0x30 + (*param_1 * 5 + -0xf0) * 2;
    uVar2 = 0;
    if (iVar5 - 1U < 0xc) {
      uVar6 = param_1[4] + -0x31 + (param_1[3] * 5 + -0xf0) * 2;
      uVar4 = 1L << ((byte)iVar5 & 0x3f);
      iVar1 = (int3)(param_1[4] >> 7);
      if ((uVar4 & 0x15aa) != 0) {
        return CONCAT31(iVar1,uVar6 < 0x1f);
      }
      uVar2 = CONCAT31(iVar1,uVar6 < 0x1e);
      if ((uVar4 & 0xa50) == 0) {
        return CONCAT31(iVar1,uVar6 < 0x1d);
      }
    }
  }
  return uVar2;
}
