#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void gsdate(int param_1, int param_2, int param_3, int *param_4)
{
  int32_t local_24;
  int32_t local_20;
  int32_t local_c;
  
  local_24 = param_3 + 100;
  if (param_2 < 3) {
    local_20 = param_2 + 9;
    local_24 = param_3 + 99;
  }
  else {
    local_20 = param_2 - 3;
  }
  local_24 = local_24 * 0x5b5;
  if (local_24 < 0) {
    local_24 = local_24 + 3;
  }
  param_1 = param_1 + (local_24 >> 2) + (local_20 * 0x99 + 2) / 5;
  local_c = param_1 - 0x8e72;
  if (0x3b < local_c) {
    local_c = param_1 - 0x8e73;
  }
  *param_4 = local_c;
  return;
}
