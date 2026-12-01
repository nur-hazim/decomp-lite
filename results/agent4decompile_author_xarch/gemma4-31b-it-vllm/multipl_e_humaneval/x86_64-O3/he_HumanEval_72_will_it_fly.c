#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_72_will_it_fly(long param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  uVar4 = param_2 >> 1;
  if (uVar4 == 0) {
    lVar5 = 0;
    uVar4 = 0;
    if (param_2 == 0) goto LAB_00101177;
  }
  else {
    plVar3 = (long *)(param_1 + -8 + param_2 * 8);
    uVar1 = 0;
    do {
      if (*(long *)(param_1 + uVar1 * 8) != *plVar3) {
        return 0;
      }
      uVar1 = uVar1 + 1;
      plVar3 = plVar3 + -1;
    } while (uVar1 != uVar4);
    lVar5 = 0;
    lVar6 = 0;
    uVar1 = 0;
    do {
      uVar2 = uVar1 + 1;
      plVar3 = (long *)(param_1 + uVar1 * 0x10);
      lVar5 = lVar5 + *plVar3;
      lVar6 = lVar6 + plVar3[1];
      uVar1 = uVar2;
    } while (uVar2 < uVar4);
    uVar4 = uVar4 * 2;
    lVar5 = lVar5 + lVar6;
    if (param_2 == uVar4) goto LAB_00101177;
  }
  lVar5 = lVar5 + *(long *)(param_1 + uVar4 * 8);
LAB_00101177:
  return CONCAT71((int7)((ulong)lVar5 >> 8),lVar5 <= param_3);
}
