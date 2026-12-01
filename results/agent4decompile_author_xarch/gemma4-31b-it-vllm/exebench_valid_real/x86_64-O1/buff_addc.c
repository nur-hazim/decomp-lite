#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef unsigned char undefined1;

undefined1 * buff_addc(undefined1 *param_1, int param_2, undefined1 param_3)
{
  int diff = param_2 - (int)(uintptr_t)param_1;
  if (0 < diff) {
    if (diff == 1) {
      *param_1 = 0;
      return param_1 + 1;
    }
    *param_1 = param_3;
    param_1[1] = 0;
    param_1 = param_1 + 1;
  }
  return param_1;
}
