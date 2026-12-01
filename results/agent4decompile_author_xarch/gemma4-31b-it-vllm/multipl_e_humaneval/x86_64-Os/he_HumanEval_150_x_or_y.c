#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_150_x_or_y(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = 2;
  uVar2 = param_3;
  if (1 < param_1) {
    for (; (uVar2 = param_2, lVar1 * lVar1 - param_1 == 0 || lVar1 * lVar1 < param_1 &&
           (uVar2 = param_3, param_1 % lVar1 != 0)); lVar1 = lVar1 + 1) {
    }
  }
  return uVar2;
}
