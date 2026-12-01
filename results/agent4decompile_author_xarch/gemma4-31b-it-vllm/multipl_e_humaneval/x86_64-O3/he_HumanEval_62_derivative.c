#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  if (1 < param_2) {
    auVar2._0_8_ = malloc((param_2 - 1) * 8);
    if (auVar2._0_8_ != (void *)0x0) {
      uVar1 = 1;
      do {
        *(ulong *)((long)auVar2._0_8_ + uVar1 * 8 + -8) = *(long *)(param_1 + uVar1 * 8) * uVar1;
        uVar1 = uVar1 + 1;
      } while (param_2 != uVar1);
      auVar2._8_8_ = param_2 - 1;
      return auVar2;
    }
  }
  return ZEXT816(0);
}
