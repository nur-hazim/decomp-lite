#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

void standardize(int param_1, undefined8 *param_2, undefined8 *param_3, undefined8 *param_4,
                 undefined8 *param_5, undefined8 *param_6, undefined8 *param_7)
{
  if (param_1 < 1) {
    *param_2 = 0;
    *param_3 = 1;
    *param_4 = 1;
  }
  else {
    *param_2 = *param_5;
    *param_3 = *param_6;
    *param_4 = *param_7;
    if (param_1 != 1) {
      param_2[1] = param_5[1];
      param_3[1] = param_6[1];
      param_4[1] = param_7[1];
      if (param_1 != 2) {
        param_2[2] = param_5[2];
        param_3[2] = param_6[2];
        param_4[2] = param_7[2];
        return;
      }
      goto LAB_00101153;
    }
  }
  param_2[1] = 0;
  param_3[1] = 1;
  param_4[1] = 1;
LAB_00101153:
  param_2[2] = 0;
  param_3[2] = 1;
  param_4[2] = 1;
  return;
}
