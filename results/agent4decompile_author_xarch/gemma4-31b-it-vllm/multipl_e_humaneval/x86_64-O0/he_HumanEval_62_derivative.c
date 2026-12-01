#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  void *pvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 local_30;
  
  if (param_2 < 2) {
    pvVar1 = (void *)0x0;
    lVar2 = 0;
  }
  else {
    pvVar1 = malloc((param_2 - 1) * 8);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
      lVar2 = 0;
    }
    else {
      for (local_30 = 1; local_30 < param_2; local_30 = local_30 + 1) {
        *(ulong *)((long)pvVar1 + local_30 * 8 + -8) = local_30 * *(long *)(param_1 + local_30 * 8);
      }
      lVar2 = param_2 - 1;
    }
  }
  auVar3._8_8_ = lVar2;
  auVar3._0_8_ = pvVar1;
  return auVar3;
}
