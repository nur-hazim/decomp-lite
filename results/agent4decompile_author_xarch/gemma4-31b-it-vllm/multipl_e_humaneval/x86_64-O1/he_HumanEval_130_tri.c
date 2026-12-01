#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar1 = param_1 + 1;
  auVar3._0_8_ = malloc(uVar1 * 8);
  if ((auVar3._0_8_ != (void *)0x0) && (-1 < param_1)) {
    uVar2 = 0;
    do {
      if ((uVar2 & 1) == 0) {
        *(long *)((long)auVar3._0_8_ + uVar2 * 8) = (long)uVar2 / 2 + 1;
      }
      else if (uVar2 == 1) {
        *(undefined8 *)((long)auVar3._0_8_ + 8) = 3;
      }
      else {
        *(long *)((long)auVar3._0_8_ + uVar2 * 8) =
             *(long *)((long)auVar3._0_8_ + uVar2 * 8 + -0x10) +
             *(long *)((long)auVar3._0_8_ + uVar2 * 8 + -8) + 1 + (long)(uVar2 + 1) / 2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar1);
  }
  auVar3._8_8_ = uVar1;
  return auVar3;
}
