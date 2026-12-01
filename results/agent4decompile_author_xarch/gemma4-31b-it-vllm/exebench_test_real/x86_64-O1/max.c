#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int max(int param_1, int param_2, int param_3, int *param_4)
{
  if (param_2 < param_1) {
    param_3 = 0;
    param_2 = param_1;
  }
  *param_4 = param_3;
  return param_2;
}
