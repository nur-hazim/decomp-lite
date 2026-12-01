#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 local_28;
  
  auVar3._0_8_ = malloc(param_2 << 3);
  if ((auVar3._0_8_ != (void *)0x0) || (param_2 == 0)) {
    for (local_28 = 0; local_28 < param_2; local_28 = local_28 + 1) {
      lVar2 = *(long *)(param_1 + local_28 * 8) - *(long *)(param_3 + local_28 * 8);
      lVar1 = -lVar2;
      if (-1 < lVar1) {
        lVar2 = lVar1;
      }
      *(long *)(local_28 * 8 + (long)auVar3._0_8_) = lVar2;
    }
  }
  auVar3._8_8_ = param_2;
  return auVar3;
}
