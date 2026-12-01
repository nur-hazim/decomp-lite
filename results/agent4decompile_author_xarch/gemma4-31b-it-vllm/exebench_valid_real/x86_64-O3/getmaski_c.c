#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void getmaski_c(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  uVar1 = 1;
  puVar3 = param_2;
  do {
    puVar4 = puVar3 + 1;
    uVar2 = param_1 & uVar1;
    uVar1 = uVar1 * 2;
    *puVar3 = uVar2;
    puVar3 = puVar4;
  } while (puVar4 != param_2 + 0x1f);
  return;
}
