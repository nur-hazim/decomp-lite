#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void intToBin(uint param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = param_2;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = param_1 >> 7 & 1;
    puVar1 = puVar2;
    param_1 = param_1 * 2;
  } while (puVar2 != param_2 + 8);
  return;
}
