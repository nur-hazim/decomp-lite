#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  if (param_2 == 0) {
    return ZEXT816(0);
  }
  uVar3 = 0;
  uVar5 = 0;
  bVar2 = false;
  uVar4 = 0;
  do {
    uVar1 = *(ulong *)(param_1 + uVar3 * 8);
    if ((uVar1 & 1) == 0) {
      if ((bool)(bVar2 ^ 1U | (long)uVar1 < (long)uVar4)) {
        bVar2 = true;
        uVar4 = uVar1;
        uVar5 = uVar3;
      }
      else {
        bVar2 = true;
      }
    }
    uVar3 = uVar3 + 1;
  } while (param_2 != uVar3);
  if ((bVar2) && (auVar6._0_8_ = malloc(0x10), auVar6._0_8_ != (ulong *)0x0)) {
    *auVar6._0_8_ = uVar4;
    auVar6._0_8_[1] = uVar5;
    auVar6._8_8_ = 2;
    return auVar6;
  }
  return ZEXT816(0);
}
