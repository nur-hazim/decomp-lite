#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void he_HumanEval_87_get_row(long *param_1,long param_2,long param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = 0;
  plVar6 = param_1;
  for (lVar2 = 0; lVar2 != param_2; lVar2 = lVar2 + 1) {
    for (lVar3 = 0; lVar3 != plVar6[1]; lVar3 = lVar3 + 1) {
      if (*(long *)(*plVar6 + lVar3 * 8) == param_3) {
        lVar5 = lVar5 + 1;
      }
    }
    plVar6 = plVar6 + 2;
  }
  pvVar1 = (void *)0x0;
  if (lVar5 != 0) {
    pvVar1 = malloc(lVar5 << 4);
  }
  lVar2 = 0;
  for (lVar5 = 0; lVar5 != param_2; lVar5 = lVar5 + 1) {
    lVar3 = *param_1;
    lVar4 = param_1[1];
    while (lVar4 = lVar4 + -1, -1 < lVar4) {
      if (*(long *)(lVar3 + lVar4 * 8) == param_3) {
        plVar6 = (long *)(lVar2 * 0x10 + (long)pvVar1);
        *plVar6 = lVar5;
        plVar6[1] = lVar4;
        lVar2 = lVar2 + 1;
      }
    }
    param_1 = param_1 + 2;
  }
  return;
}
