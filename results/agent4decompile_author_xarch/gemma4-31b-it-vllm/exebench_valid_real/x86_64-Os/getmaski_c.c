#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void getmaski_c(uint param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  
  lVar1 = 0;
  uVar3 = 1;
  do {
    uVar2 = param_1 & uVar3;
    uVar3 = uVar3 * 2;
    *(uint *)(param_2 + lVar1 * 4) = uVar2;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  return;
}
