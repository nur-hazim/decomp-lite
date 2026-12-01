#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t undefined8;

undefined8 HPCC_factor235(uint param_1, int *param_2)
{
  undefined8 uVar1;
  uint local_c;
  
  param_2[2] = 0;
  param_2[1] = param_2[2];
  *param_2 = param_2[1];
  if ((((param_1 & 1) == 0) || ((int)param_1 % 3 == 0)) || ((int)param_1 % 5 == 0)) {
    local_c = param_1;
    if ((int)param_1 < 2) {
      uVar1 = 1;
    }
    else {
      for (; (1 < (int)local_c && ((local_c & 1) == 0)); local_c = (uint)((int)local_c >> 1)) {
        *param_2 = *param_2 + 1;
      }
      for (; (1 < (int)local_c && ((int)local_c % 3 == 0)); local_c = (uint)((int)local_c / 3)) {
        param_2[1] = param_2[1] + 1;
      }
      for (; (1 < (int)local_c && ((int)local_c % 5 == 0)); local_c = (uint)((int)local_c / 5)) {
        param_2[2] = param_2[2] + 1;
      }
      if (local_c == 1) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
