#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_128_prod_signs(undefined4 *param_1,long *param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (param_3 == 0) {
    uVar3 = 0;
    lVar5 = 0;
  }
  else {
    plVar1 = param_2 + param_3;
    lVar5 = 1;
    lVar6 = 0;
    do {
      lVar2 = *param_2;
      lVar4 = -lVar2;
      if (-lVar2 < 0) {
        lVar4 = lVar2;
      }
      lVar6 = lVar6 + lVar4;
      if ((lVar2 < 1) && (lVar5 = -lVar5, -1 < lVar2)) {
        lVar5 = 0;
      }
      param_2 = param_2 + 1;
    } while (plVar1 != param_2);
    lVar5 = lVar5 * lVar6;
    uVar3 = 2;
  }
  *param_1 = uVar3;
  *(long *)(param_1 + 2) = lVar5;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  return param_1;
}
