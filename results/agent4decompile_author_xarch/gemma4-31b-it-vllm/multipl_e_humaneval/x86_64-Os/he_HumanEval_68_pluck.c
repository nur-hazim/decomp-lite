#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if (param_2 == 0) {
    return ZEXT816(0);
  }
  uVar4 = 0;
  uVar7 = 0;
  bVar2 = false;
  uVar6 = 0;
  do {
    uVar1 = *(ulong *)(param_1 + uVar4 * 8);
    if ((uVar1 & 1) == 0) {
      if ((bool)(bVar2 ^ 1U | (long)uVar1 < (long)uVar6)) {
        bVar2 = true;
        uVar6 = uVar1;
        uVar7 = uVar4;
      }
      else {
        bVar2 = true;
      }
    }
    uVar4 = uVar4 + 1;
  } while (param_2 != uVar4);
  if (bVar2) {
    puVar3 = malloc(0x10);
    if (puVar3 != (ulong *)0x0) {
      *puVar3 = uVar6;
      uVar5 = 2;
      puVar3[1] = uVar7;
      goto LAB_0010117d;
    }
  }
  puVar3 = (ulong *)0x0;
  uVar5 = 0;
LAB_0010117d:
  auVar8._8_8_ = uVar5;
  auVar8._0_8_ = puVar3;
  return auVar8;
}
