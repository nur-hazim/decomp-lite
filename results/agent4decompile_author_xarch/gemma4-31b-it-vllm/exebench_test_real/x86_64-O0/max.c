#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

int max(int param_1, int param_2, undefined4 param_3, undefined4 *param_4)
{
  if (param_2 < param_1) {
    *param_4 = 0;
    param_2 = param_1;
  }
  else {
    *param_4 = param_3;
  }
  return param_2;
}
