#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_73_smallest_change(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  
  if (param_2 < 2) {
    lVar2 = 0;
  }
  else {
    plVar3 = (long *)(param_1 + -8 + param_2 * 8);
    uVar1 = 0;
    lVar2 = 0;
    do {
      lVar2 = lVar2 + (ulong)(*(long *)(param_1 + uVar1 * 8) != *plVar3);
      uVar1 = uVar1 + 1;
      plVar3 = plVar3 + -1;
    } while (uVar1 < param_2 >> 1);
  }
  return lVar2;
}
