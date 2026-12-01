#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  ulong local_40;
  ulong local_38;
  ulong local_30;
  
  if (param_2 == 0) {
    puVar3 = (ulong *)0x0;
    uVar4 = 0;
  }
  else {
    bVar2 = false;
    local_40 = 0;
    local_38 = 0;
    for (local_30 = 0; local_30 < param_2; local_30 = local_30 + 1) {
      uVar1 = *(ulong *)(param_1 + local_30 * 8);
      if (((uVar1 & 1) == 0) && ((!bVar2 || ((long)uVar1 < (long)local_40)))) {
        local_38 = local_30;
        bVar2 = true;
        local_40 = uVar1;
      }
    }
    if (bVar2) {
      puVar3 = malloc(0x10);
      if (puVar3 == (ulong *)0x0) {
        puVar3 = (ulong *)0x0;
        uVar4 = 0;
      }
      else {
        *puVar3 = local_40;
        puVar3[1] = local_38;
        uVar4 = 2;
      }
    }
    else {
      puVar3 = (ulong *)0x0;
      uVar4 = 0;
    }
  }
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = puVar3;
  return auVar5;
}
