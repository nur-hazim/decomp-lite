#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void getmaski_c(uint param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_2 + 0x1f;
  uVar2 = 1;
  do {
    *param_2 = param_1 & uVar2;
    uVar2 = uVar2 * 2;
    param_2 = param_2 + 1;
  } while (param_2 != puVar1);
  return;
}
