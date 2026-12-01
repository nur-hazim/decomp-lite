#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  if (param_2 == 0) {
    return ZEXT816(0) << 0x40;
  }
  plVar1 = param_1 + param_2;
  lVar5 = 0;
  plVar2 = param_1;
  do {
    lVar4 = *plVar2;
    plVar2 = plVar2 + 1;
    lVar5 = lVar5 + (ulong)(0 < lVar4);
  } while (plVar2 != plVar1);
  pvVar3 = (void *)0x0;
  if (lVar5 != 0) {
    pvVar3 = malloc(lVar5 * 8);
    if (pvVar3 == (void *)0x0) {
      lVar5 = 0;
      goto LAB_00101179;
    }
  }
  lVar4 = 0;
  do {
    if (0 < *param_1) {
      *(long *)((long)pvVar3 + lVar4 * 8) = *param_1;
      lVar4 = lVar4 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != plVar1);
LAB_00101179:
  auVar6._8_8_ = lVar5;
  auVar6._0_8_ = pvVar3;
  return auVar6;
}
