#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

undefined1 * buff_addc(undefined1 *param_1, int param_2, undefined1 param_3)
{
  undefined1 *puVar1;
  int diff;
  
  diff = param_2 - (int)(uintptr_t)param_1;
  puVar1 = param_1;
  if (0 < diff) {
    puVar1 = param_1 + 1;
    if (diff == 1) {
      *param_1 = 0;
      return puVar1;
    }
    *param_1 = param_3;
    param_1[1] = 0;
  }
  return puVar1;
}
