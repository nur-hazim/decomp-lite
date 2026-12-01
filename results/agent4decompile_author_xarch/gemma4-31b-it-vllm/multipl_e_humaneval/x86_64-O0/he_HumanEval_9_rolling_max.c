#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long *param_1,ulong param_2)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  long local_30;
  ulong local_28;
  
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
    param_2 = 0;
  }
  else {
    pvVar1 = malloc(param_2 << 3);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
      param_2 = 0;
    }
    else {
      local_30 = *param_1;
      for (local_28 = 0; local_28 < param_2; local_28 = local_28 + 1) {
        if (local_30 < param_1[local_28]) {
          local_30 = param_1[local_28];
        }
        *(long *)(local_28 * 8 + (long)pvVar1) = local_30;
      }
    }
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = pvVar1;
  return auVar2;
}
