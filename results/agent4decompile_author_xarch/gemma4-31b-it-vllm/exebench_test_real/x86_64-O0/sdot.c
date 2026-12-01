#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float DAT_00104010;
float DAT_0010400c;
long DAT_00104030;
long DAT_00104028;
long DAT_00104038;
long DAT_00104018;
long DAT_00104020;

void sdot(long param_1, long param_2, long param_3, long param_4, long param_5)
{
  DAT_00104010 = 0.0f;
  if (0 < param_1) {
    if ((param_3 == 1) && (param_5 == 1)) {
      DAT_00104030 = param_1 % 5;
      if (DAT_00104030 != 0) {
        for (DAT_00104028 = 0; DAT_00104028 < DAT_00104030; DAT_00104028 = DAT_00104028 + 1) {
          DAT_00104010 = DAT_00104010 +
                         *(float *)(param_2 + DAT_00104028 * 4) *
                         *(float *)(param_4 + DAT_00104028 * 4);
        }
        if (param_1 < 5) {
          DAT_0010400c = DAT_00104010;
          return;
        }
      }
      DAT_00104038 = DAT_00104030 + 1;
      for (DAT_00104028 = DAT_00104038; DAT_00104028 <= param_1; DAT_00104028 = DAT_00104028 + 5) {
        DAT_00104010 = DAT_00104010 +
                       *(float *)(param_2 + DAT_00104028 * 4 - 4) *
                       *(float *)(param_4 + DAT_00104028 * 4 - 4) +
                       *(float *)(param_4 + DAT_00104028 * 4) *
                       *(float *)(param_2 + DAT_00104028 * 4) +
                       *(float *)(param_4 + (DAT_00104028 + 1) * 4) *
                       *(float *)(param_2 + (DAT_00104028 + 1) * 4) +
                       *(float *)(param_4 + (DAT_00104028 + 2) * 4) *
                       *(float *)(param_2 + (DAT_00104028 + 2) * 4) +
                       *(float *)(param_4 + (DAT_00104028 + 3) * 4) *
                       *(float *)(param_2 + (DAT_00104028 + 3) * 4);
      }
    }
    else {
      DAT_00104018 = 1;
      DAT_00104020 = 1;
      if (param_3 < 0) {
        DAT_00104020 = (1 - param_1) * param_3 + 1;
      }
      if (param_5 < 0) {
        DAT_00104018 = (1 - param_1) * param_5 + 1;
      }
      for (DAT_00104028 = 1; DAT_00104028 <= param_1; DAT_00104028 = DAT_00104028 + 1) {
        DAT_00104010 = DAT_00104010 +
                       *(float *)(param_2 + DAT_00104020 * 4 - 4) *
                       *(float *)(param_4 + DAT_00104018 * 4 - 4);
        DAT_00104020 = param_3 + DAT_00104020;
        DAT_00104018 = param_5 + DAT_00104018;
      }
    }
  }
  DAT_0010400c = DAT_00104010;
  return;
}
