#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  pvVar1 = malloc(param_2 * 8);
  if ((pvVar1 == (void *)0x0) && (param_2 != 0)) {
    pvVar1 = (void *)0x0;
    param_2 = 0;
  }
  else if (param_2 != 0) {
    lVar2 = 0;
    do {
      *(long *)((long)pvVar1 + lVar2 * 8) = *(long *)(param_1 + lVar2 * 8) + 1;
      lVar2 = lVar2 + 1;
    } while (param_2 != lVar2);
  }
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = pvVar1;
  return auVar3;
}
