#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void foo(int *param_1,short *param_2)

{
  *param_1 = *param_2 + 1;
  param_1[1] = param_2[1] + 1;
  param_1[2] = param_2[2] + 1;
  param_1[3] = param_2[3] + 1;
  return;
}
