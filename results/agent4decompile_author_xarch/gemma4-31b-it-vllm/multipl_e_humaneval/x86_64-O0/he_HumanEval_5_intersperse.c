#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  void *pvVar2;
  undefined1 auVar3 [16];
  undefined8 local_40;
  
  if (param_2 == 0) {
    pvVar2 = (void *)0x0;
    lVar1 = 0;
  }
  else {
    lVar1 = param_2 * 2 + -1;
    pvVar2 = malloc(lVar1 * 8);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
      lVar1 = 0;
    }
    else {
      for (local_40 = 0; local_40 < param_2; local_40 = local_40 + 1) {
        *(undefined8 *)((long)pvVar2 + local_40 * 0x10) = *(undefined8 *)(param_1 + local_40 * 8);
        if (local_40 < param_2 - 1) {
          *(undefined8 *)(local_40 * 0x10 + 8 + (long)pvVar2) = param_3;
        }
      }
    }
  }
  auVar3._8_8_ = lVar1;
  auVar3._0_8_ = pvVar2;
  return auVar3;
}
