#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

undefined4 get_near_num(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_2 < param_3) {
    *param_3 = *param_2;
  }
  return param_1;
}
