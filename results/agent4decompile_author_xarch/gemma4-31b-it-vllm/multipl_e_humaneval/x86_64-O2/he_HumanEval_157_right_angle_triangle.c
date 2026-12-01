#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_157_right_angle_triangle(long param_1,long param_2,long param_3)

{
  bool bVar1;
  
  param_1 = param_1 * param_1;
  bVar1 = true;
  param_2 = param_2 * param_2;
  param_3 = param_3 * param_3;
  if ((param_1 + param_2 != param_3) && (param_1 + param_3 != param_2)) {
    bVar1 = param_2 + param_3 == param_1;
  }
  return bVar1;
}
