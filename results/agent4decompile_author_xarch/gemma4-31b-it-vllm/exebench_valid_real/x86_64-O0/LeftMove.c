#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void LeftMove(undefined4 *param_1)
{
  undefined4 uVar1;
  int local_10;
  
  uVar1 = param_1[0xf];
  for (local_10 = 0xf; -1 < local_10; local_10 = local_10 - 1) {
    param_1[local_10] = param_1[local_10 - 1];
  }
  *param_1 = uVar1;
  return;
}
