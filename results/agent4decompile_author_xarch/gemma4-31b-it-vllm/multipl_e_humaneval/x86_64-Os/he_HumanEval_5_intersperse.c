#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  
  if (param_2 != 0) {
    lVar3 = param_2 * 2 + -1;
    puVar1 = malloc(lVar3 * 8);
    if (puVar1 != (undefined8 *)0x0) {
      uVar2 = 0;
      puVar4 = puVar1;
      do {
        *puVar4 = *(undefined8 *)(param_1 + uVar2 * 8);
        if (uVar2 < param_2 - 1) {
          puVar4[1] = param_3;
        }
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 2;
      } while (param_2 != uVar2);
      goto LAB_00101177;
    }
  }
  puVar1 = (undefined8 *)0x0;
  lVar3 = 0;
LAB_00101177:
  auVar5._8_8_ = lVar3;
  auVar5._0_8_ = puVar1;
  return auVar5;
}
