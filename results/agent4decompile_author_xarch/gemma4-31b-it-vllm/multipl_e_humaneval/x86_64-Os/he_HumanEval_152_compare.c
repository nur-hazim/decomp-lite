#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,long param_2,long param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  pvVar1 = malloc(param_2 * 8);
  if ((param_2 == 0) || (pvVar1 != (void *)0x0)) {
    for (lVar2 = 0; param_2 != lVar2; lVar2 = lVar2 + 1) {
      lVar4 = *(long *)(param_1 + lVar2 * 8) - *(long *)(param_3 + lVar2 * 8);
      lVar3 = -lVar4;
      if (lVar3 < 0) {
        lVar3 = lVar4;
      }
      *(long *)((long)pvVar1 + lVar2 * 8) = lVar3;
    }
  }
  else {
    pvVar1 = (void *)0x0;
  }
  auVar5._8_8_ = param_2;
  auVar5._0_8_ = pvVar1;
  return auVar5;
}
