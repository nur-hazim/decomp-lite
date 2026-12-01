#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long *param_1,long param_2)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (param_2 == 0) {
    pvVar2 = (void *)0x0;
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    plVar1 = param_1;
    do {
      lVar3 = lVar3 + (ulong)(0 < *plVar1);
      plVar1 = plVar1 + 1;
    } while (plVar1 != param_1 + param_2);
    pvVar2 = (void *)0x0;
    if ((lVar3 == 0) || (pvVar2 = malloc(lVar3 * 8), pvVar2 != (void *)0x0)) {
      plVar1 = param_1 + param_2;
      lVar4 = 0;
      do {
        if (0 < *param_1) {
          *(long *)((long)pvVar2 + lVar4 * 8) = *param_1;
          lVar4 = lVar4 + 1;
        }
        param_1 = param_1 + 1;
      } while (param_1 != plVar1);
    }
    else {
      lVar3 = 0;
    }
  }
  auVar5._8_8_ = lVar3;
  auVar5._0_8_ = pvVar2;
  return auVar5;
}
