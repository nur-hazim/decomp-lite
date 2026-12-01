#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined4 * he_HumanEval_128_prod_signs(undefined4 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  
  if (param_3 == 0) {
    puVar4 = param_1;
    for (lVar2 = 0xe; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    lVar3 = 0;
    lVar2 = 1;
    lVar5 = 0;
    do {
      lVar1 = *(long *)(param_2 + lVar3 * 8);
      lVar6 = -lVar1;
      if (-lVar1 < 0) {
        lVar6 = lVar1;
      }
      lVar5 = lVar5 + lVar6;
      if (lVar1 < 1) {
        if (lVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = -lVar2;
        }
      }
      lVar3 = lVar3 + 1;
    } while (param_3 != lVar3);
    *param_1 = 2;
    *(long *)(param_1 + 2) = lVar2 * lVar5;
  }
  return param_1;
}
