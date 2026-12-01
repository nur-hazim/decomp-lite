#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void intToBin(uint param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = param_2 + 8;
  do {
    *param_2 = param_1 >> 7 & 1;
    param_1 = param_1 * 2;
    param_2 = param_2 + 1;
  } while (param_2 != puVar1);
  return;
}
