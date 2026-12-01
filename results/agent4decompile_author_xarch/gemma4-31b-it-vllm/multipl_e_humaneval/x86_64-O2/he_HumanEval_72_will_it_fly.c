#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_72_will_it_fly(long *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  
  if (param_2 >> 1 == 0) {
    lVar2 = 0;
    if (param_2 == 0) goto LAB_0010115c;
  }
  else {
    plVar3 = param_1 + (param_2 - 1);
    uVar1 = 0;
    do {
      if (param_1[uVar1] != *plVar3) {
        return 0;
      }
      uVar1 = uVar1 + 1;
      plVar3 = plVar3 + -1;
    } while (uVar1 != param_2 >> 1);
  }
  plVar3 = param_1 + param_2;
  lVar2 = 0;
  do {
    lVar2 = lVar2 + *param_1;
    param_1 = param_1 + 1;
  } while (plVar3 != param_1);
LAB_0010115c:
  return CONCAT71((int7)((ulong)lVar2 >> 8),lVar2 <= param_3);
}
