#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_72_will_it_fly(long param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)(param_1 + param_2 * 8);
  uVar1 = 0;
  while( true ) {
    if (param_2 >> 1 == uVar1) {
      lVar3 = 0;
      for (uVar1 = 0; uVar1 != param_2; uVar1 = uVar1 + 1) {
        lVar3 = lVar3 + *(long *)(param_1 + uVar1 * 8);
      }
      return CONCAT71((int7)(uVar1 >> 8),lVar3 <= param_3);
    }
    plVar2 = plVar2 + -1;
    if (*(long *)(param_1 + uVar1 * 8) != *plVar2) break;
    uVar1 = uVar1 + 1;
  }
  return 0;
}
