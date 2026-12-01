#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void intToBin(uint param_1,uint *param_2)

{
  *param_2 = param_1 >> 7 & 1;
  param_2[1] = param_1 >> 6 & 1;
  param_2[2] = param_1 >> 5 & 1;
  param_2[3] = param_1 >> 4 & 1;
  param_2[4] = param_1 >> 3 & 1;
  param_2[5] = param_1 >> 2 & 1;
  param_2[7] = param_1 & 1;
  param_2[6] = (param_1 & 0x3ffffff) >> 1 & 1;
  return;
}
