#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(ulong param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_20;
  
  auVar1._0_8_ = malloc(param_1 << 3);
  if (auVar1._0_8_ == (void *)0x0) {
    param_1 = 0;
  }
  else {
    for (local_20 = 0; local_20 < param_1; local_20 = local_20 + 1) {
      *(ulong *)((long)auVar1._0_8_ + local_20 * 8) = param_1 + local_20 * 2;
    }
  }
  auVar1._8_8_ = param_1;
  return auVar1;
}
