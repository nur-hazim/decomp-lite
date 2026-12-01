#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  uVar3 = 0;
  if (param_2 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    bVar2 = false;
    do {
      uVar1 = *(ulong *)(param_1 + uVar3 * 8);
      if ((uVar1 & 1) == 0) {
        if ((bool)(bVar2 ^ 1U | (long)uVar1 < (long)uVar5)) {
          bVar2 = true;
          uVar5 = uVar1;
          uVar6 = uVar3;
        }
        else {
          bVar2 = true;
        }
      }
      uVar3 = uVar3 + 1;
    } while (param_2 != uVar3);
    if (bVar2) {
      puVar4 = malloc(0x10);
      if (puVar4 == (ulong *)0x0) {
        uVar7 = 0;
      }
      else {
        *puVar4 = uVar5;
        puVar4[1] = uVar6;
        uVar7 = 2;
      }
    }
    else {
      puVar4 = (ulong *)0x0;
      uVar7 = 0;
    }
    auVar8._8_8_ = uVar7;
    auVar8._0_8_ = puVar4;
    return auVar8;
  }
  return ZEXT816(0) << 0x40;
}
