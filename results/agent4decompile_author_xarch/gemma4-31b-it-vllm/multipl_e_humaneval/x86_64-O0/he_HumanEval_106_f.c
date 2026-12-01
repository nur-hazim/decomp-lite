#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (param_1 < 1) {
    pvVar1 = (void *)0x0;
    param_1 = 0;
  }
  else {
    pvVar1 = malloc(param_1 << 3);
    if (pvVar1 == (void *)0x0) {
      param_1 = 0;
    }
    else {
      for (local_38 = 1; (long)local_38 <= param_1; local_38 = local_38 + 1) {
        if ((local_38 & 1) == 0) {
          local_30 = 1;
          for (local_28 = 1; local_28 <= (long)local_38; local_28 = local_28 + 1) {
            local_30 = local_30 * local_28;
          }
          *(long *)(local_38 * 8 + -8 + (long)pvVar1) = local_30;
        }
        else {
          *(long *)(local_38 * 8 + -8 + (long)pvVar1) = (long)((local_38 + 1) * local_38) / 2;
        }
      }
    }
  }
  auVar2._8_8_ = param_1;
  auVar2._0_8_ = pvVar1;
  return auVar2;
}
