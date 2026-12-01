#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar1 = (undefined8 *)0x0;
  lVar4 = 0;
  if (param_2 != 0) {
    lVar4 = param_2 * 2 + -1;
    puVar1 = malloc(lVar4 * 8);
    if (puVar1 == (undefined8 *)0x0) {
      lVar4 = 0;
    }
    else {
      uVar3 = 0;
      puVar2 = puVar1;
      do {
        *puVar2 = *(undefined8 *)(param_1 + uVar3 * 8);
        if (uVar3 < param_2 - 1) {
          puVar2[1] = param_3;
        }
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 2;
      } while (param_2 != uVar3);
    }
  }
  auVar5._8_8_ = lVar4;
  auVar5._0_8_ = puVar1;
  return auVar5;
}
