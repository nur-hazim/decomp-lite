#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void setmaski_c(uint *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  piVar1 = param_2 + 0x1f;
  uVar3 = 0;
  uVar2 = 1;
  do {
    if (*param_2 != 0) {
      uVar3 = uVar3 | uVar2;
    }
    param_2 = param_2 + 1;
    uVar2 = uVar2 * 2;
  } while (piVar1 != param_2);
  *param_1 = uVar3;
  return;
}
