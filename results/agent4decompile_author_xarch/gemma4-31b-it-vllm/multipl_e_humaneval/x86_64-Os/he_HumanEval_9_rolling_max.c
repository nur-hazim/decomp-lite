#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long *param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (param_2 != 0) {
    pvVar1 = malloc(param_2 * 8);
    if (pvVar1 != (void *)0x0) {
      lVar2 = *param_1;
      lVar3 = 0;
      do {
        if (lVar2 < param_1[lVar3]) {
          lVar2 = param_1[lVar3];
        }
        *(long *)((long)pvVar1 + lVar3 * 8) = lVar2;
        lVar3 = lVar3 + 1;
      } while (lVar3 != param_2);
      goto LAB_00101166;
    }
  }
  pvVar1 = (void *)0x0;
  param_2 = 0;
LAB_00101166:
  auVar4._8_8_ = param_2;
  auVar4._0_8_ = pvVar1;
  return auVar4;
}
