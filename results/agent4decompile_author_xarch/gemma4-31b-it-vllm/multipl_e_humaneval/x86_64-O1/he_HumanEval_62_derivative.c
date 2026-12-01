#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (param_2 < 2) {
    pvVar1 = (void *)0x0;
    lVar3 = 0;
  }
  else {
    lVar3 = param_2 - 1;
    pvVar1 = malloc(lVar3 * 8);
    if (pvVar1 == (void *)0x0) {
      lVar3 = 0;
    }
    else {
      uVar2 = 1;
      do {
        *(ulong *)((long)pvVar1 + uVar2 * 8 + -8) = uVar2 * *(long *)(param_1 + uVar2 * 8);
        uVar2 = uVar2 + 1;
      } while (param_2 != uVar2);
    }
  }
  auVar4._8_8_ = lVar3;
  auVar4._0_8_ = pvVar1;
  return auVar4;
}
