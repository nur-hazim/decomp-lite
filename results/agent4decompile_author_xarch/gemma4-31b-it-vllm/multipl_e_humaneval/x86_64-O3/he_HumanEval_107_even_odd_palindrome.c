#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101100(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if (0 < param_1) {
    uVar4 = 1;
    lVar5 = 0;
    lVar6 = 0;
    do {
      uVar1 = 0;
      uVar2 = uVar4;
      do {
        uVar3 = uVar2 / 10;
        uVar1 = uVar2 % 10 + uVar1 * 10;
        uVar2 = uVar3;
      } while (uVar3 != 0);
      if (uVar1 == uVar4) {
        if ((uVar4 & 1) == 0) {
          lVar6 = lVar6 + 1;
        }
        else {
          lVar5 = lVar5 + 1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (param_1 + 1U != uVar4);
    auVar7._8_8_ = lVar5;
    auVar7._0_8_ = lVar6;
    return auVar7;
  }
  return ZEXT816(0);
}
