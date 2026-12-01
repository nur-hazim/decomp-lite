#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  undefined8 local_30;
  
  pvVar1 = malloc(param_2 << 3);
  if ((pvVar1 == (void *)0x0) && (param_2 != 0)) {
    pvVar1 = (void *)0x0;
    param_2 = 0;
  }
  else {
    for (local_30 = 0; local_30 < param_2; local_30 = local_30 + 1) {
      *(long *)((long)pvVar1 + local_30 * 8) = *(long *)(param_1 + local_30 * 8) + 1;
    }
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = pvVar1;
  return auVar2;
}
