#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_124_valid_date(char *param_1)

{
  size_t sVar1;
  ulong uVar2;
  undefined7 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  uVar2 = 0;
  if (sVar1 == 10) {
    lVar6 = 0;
    do {
      for (; iVar4 = (int)lVar6, uVar2 = (ulong)(iVar4 == 2 || iVar4 == 5), iVar4 == 2 || iVar4 == 5
          ; lVar6 = lVar6 + 1) {
        if (param_1[lVar6] != '-') {
          return 0;
        }
      }
      if (9 < (byte)(param_1[lVar6] - 0x30U)) {
        return uVar2;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 10);
    iVar4 = param_1[1] + -0x30 + (*param_1 * 5 + -0xf0) * 2;
    if (iVar4 - 1U < 0xc) {
      iVar5 = param_1[4] + -0x30 + (param_1[3] * 5 + -0xf0) * 2;
      uVar2 = 1L << ((byte)iVar4 & 0x3f);
      uVar3 = (undefined7)(uVar2 >> 8);
      if ((uVar2 & 0x15aa) == 0) {
        if ((uVar2 & 0xa50) == 0) {
          uVar2 = 1;
          if (iVar4 == 2) {
            uVar2 = (ulong)(iVar5 - 1U < 0x1d);
          }
        }
        else {
          uVar2 = CONCAT71(uVar3,iVar5 - 1U < 0x1e);
        }
      }
      else {
        uVar2 = CONCAT71(uVar3,iVar5 - 1U < 0x1f);
      }
    }
  }
  return uVar2;
}
