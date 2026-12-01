#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void setmaski_c(uint *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  
  lVar1 = 0;
  uVar3 = 0;
  uVar2 = 1;
  do {
    if (*(int *)(param_2 + lVar1 * 4) != 0) {
      uVar3 = uVar3 | uVar2;
    }
    lVar1 = lVar1 + 1;
    uVar2 = uVar2 * 2;
  } while (lVar1 != 0x1f);
  *param_1 = uVar3;
  return;
}
