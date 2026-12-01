#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  
  if (param_2 != 0) {
    lVar1 = param_2 * 2 + -1;
    auVar4._0_8_ = malloc(lVar1 * 8);
    if (auVar4._0_8_ != (undefined8 *)0x0) {
      uVar2 = 0;
      puVar3 = auVar4._0_8_;
      do {
        *puVar3 = *(undefined8 *)(param_1 + uVar2 * 8);
        if (uVar2 < param_2 - 1) {
          puVar3[1] = param_3;
        }
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 2;
      } while (param_2 != uVar2);
      auVar4._8_8_ = lVar1;
      return auVar4;
    }
  }
  return ZEXT816(0);
}
