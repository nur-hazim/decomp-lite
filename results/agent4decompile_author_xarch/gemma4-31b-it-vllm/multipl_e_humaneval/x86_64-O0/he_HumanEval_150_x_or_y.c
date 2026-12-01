#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_150_x_or_y(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long local_10;
  
  uVar1 = param_3;
  if (1 < param_1) {
    for (local_10 = 2;
        (uVar1 = param_2, local_10 * local_10 <= param_1 &&
        (uVar1 = param_3, param_1 % local_10 != 0)); local_10 = local_10 + 1) {
    }
  }
  return uVar1;
}
