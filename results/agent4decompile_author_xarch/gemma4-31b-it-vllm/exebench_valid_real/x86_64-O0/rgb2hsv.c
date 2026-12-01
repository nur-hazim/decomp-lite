#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void rgb2hsv(int param_1, int param_2, int param_3, int *param_4, int *param_5, int *param_6)
{
  int32_t local_10;
  int32_t local_c;
  
  local_10 = param_1;
  if (param_1 <= param_2) {
    local_10 = param_2;
  }
  if (local_10 < param_3) {
    local_10 = param_3;
  }
  local_c = param_1;
  if (param_2 <= param_1) {
    local_c = param_2;
  }
  if (param_3 < local_c) {
    local_c = param_3;
  }
  if (local_10 == 0) {
    *param_6 = 0;
    *param_4 = 0;
    *param_5 = 0;
  }
  else {
    if (local_10 == local_c) {
      *param_4 = 0;
    }
    else if ((local_10 == param_1) && (param_3 <= param_2)) {
      *param_4 = ((param_2 - param_3) * 600) / (local_10 - local_c);
    }
    else if ((local_10 == param_1) && (param_2 < param_3)) {
      *param_4 = (((param_2 - param_3) * 0x3c) / (local_10 - local_c) + 0x168) * 10;
    }
    else if (local_10 == param_2) {
      *param_4 = (((param_3 - param_1) * 0x3c) / (local_10 - local_c) + 0x78) * 10;
    }
    else {
      *param_4 = (((param_1 - param_2) * 0x3c) / (local_10 - local_c) + 0xf0) * 10;
    }
    while (*param_4 < 0) {
      *param_4 = *param_4 + 0xe10;
    }
    while (0xe0f < *param_4) {
      *param_4 = *param_4 + -0xe10;
    }
    *param_5 = ((local_10 - local_c) * 0xff) / local_10;
    *param_6 = local_10;
  }
}
