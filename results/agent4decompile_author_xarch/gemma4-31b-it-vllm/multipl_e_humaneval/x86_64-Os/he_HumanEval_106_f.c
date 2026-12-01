#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  if ((param_1 < 1) || (pvVar1 = malloc(param_1 * 8), pvVar1 == (void *)0x0)) {
    pvVar1 = (void *)0x0;
    param_1 = 0;
  }
  else {
    uVar3 = 1;
    do {
      uVar4 = uVar3 + 1;
      if ((uVar3 & 1) == 0) {
        lVar5 = 1;
        lVar2 = 1;
        do {
          lVar2 = lVar2 * lVar5;
          lVar5 = lVar5 + 1;
        } while (lVar5 <= (long)uVar3);
      }
      else {
        lVar2 = (long)(uVar3 * uVar4) >> 1;
      }
      *(long *)((long)pvVar1 + uVar4 * 8 + -0x10) = lVar2;
      uVar3 = uVar4;
    } while ((long)uVar4 <= param_1);
  }
  auVar6._8_8_ = param_1;
  auVar6._0_8_ = pvVar1;
  return auVar6;
}
