#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef int32_t undefined4;

void populateArray(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x10;
  do {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return;
}
