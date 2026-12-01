#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

undefined8
modpars_to_struct(undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4, long param_5)
{
  undefined8 uVar1;
  
  if (*param_2 == 1) {
    *param_1 = *param_4;
    uVar1 = 1;
  }
  else if (*param_3 < *param_2) {
    *param_1 = *param_4;
    *param_3 = *param_2;
    *(undefined4 *)((long)*param_2 * 4 - 8 + param_5) = *param_4;
    uVar1 = 1;
  }
  else if (*param_2 < 2) {
    uVar1 = 0;
  }
  else {
    *param_1 = *(undefined4 *)(param_5 + (long)*param_2 * 4 - 8);
    uVar1 = 0;
  }
  return uVar1;
}
