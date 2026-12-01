#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void LeftMove(undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = param_1[0xf];
  memmove(param_1 + 1, param_1, 0x3c);
  *param_1 = uVar1;
  return;
}
