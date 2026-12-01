#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_150_x_or_y(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  
  uVar3 = param_3;
  if (((1 < (long)param_1) && (uVar3 = param_2, 3 < (long)param_1)) &&
     (uVar3 = param_3, (param_1 & 1) != 0)) {
    lVar2 = 2;
    do {
      lVar2 = lVar2 + 1;
      if (lVar2 * lVar2 - param_1 != 0 && (long)param_1 <= lVar2 * lVar2) {
        return param_2;
      }
      auVar1._8_8_ = (long)(int7)(param_1 >> 8) >> 0x37;
      auVar1._0_8_ = param_1;
    } while (SUB168(auVar1 % SEXT816(lVar2),0) != 0);
  }
  return uVar3;
}
