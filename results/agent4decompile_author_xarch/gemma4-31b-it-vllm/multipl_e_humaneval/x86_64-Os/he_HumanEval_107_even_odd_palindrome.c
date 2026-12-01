#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  lVar5 = 0;
  lVar6 = 0;
  for (uVar3 = 1; (long)uVar3 <= param_1; uVar3 = uVar3 + 1) {
    uVar4 = 0;
    uVar1 = uVar3;
    do {
      uVar2 = (long)uVar1 / 10;
      uVar4 = (long)uVar1 % 10 + uVar4 * 10;
      uVar1 = uVar2;
    } while (uVar2 != 0);
    if (uVar3 == uVar4) {
      if ((uVar3 & 1) == 0) {
        lVar6 = lVar6 + 1;
      }
      else {
        lVar5 = lVar5 + 1;
      }
    }
  }
  auVar7._8_8_ = lVar5;
  auVar7._0_8_ = lVar6;
  return auVar7;
}
