#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void get_near_num(undefined4 *param_1, undefined4 *param_2)
{
  if (param_1 < param_2) {
    *param_2 = *param_1;
    return;
  }
  return;
}
