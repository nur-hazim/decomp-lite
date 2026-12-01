#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_80_is_happy(char *param_1)

{
  char *pcVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar3 = strlen(param_1);
  uVar4 = 0;
  if (2 < sVar3) {
    uVar4 = 0;
    do {
      if (sVar3 - 3 < uVar4) {
        uVar4 = CONCAT71((int7)(uVar4 >> 8),1);
        goto LAB_00101166;
      }
      pcVar1 = param_1 + uVar4;
    } while (((*pcVar1 != param_1[uVar4 + 1]) &&
             (lVar2 = uVar4 + 2, param_1[uVar4 + 1] != param_1[lVar2])) &&
            (uVar4 = uVar4 + 1, *pcVar1 != param_1[lVar2]));
    uVar4 = 0;
  }
LAB_00101166:
  return uVar4 & 0xffffffff;
}
