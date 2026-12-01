#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

void rotr(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_3;
  *param_3 = *param_2;
  *param_2 = uVar1;
  return;
}
