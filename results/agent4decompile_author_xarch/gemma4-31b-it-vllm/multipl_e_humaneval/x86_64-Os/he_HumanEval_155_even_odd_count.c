#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(ulong param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar4 = 1;
  lVar5 = 0;
  if (param_1 != 0) {
    uVar3 = -param_1;
    if ((long)-param_1 < 0) {
      uVar3 = param_1;
    }
    lVar5 = 0;
    lVar4 = 0;
    do {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar3;
      if ((SUB161(auVar2 % ZEXT816(10),0) & 1) == 0) {
        lVar4 = lVar4 + 1;
      }
      else {
        lVar5 = lVar5 + 1;
      }
      bVar1 = 9 < uVar3;
      uVar3 = uVar3 / 10;
    } while (bVar1);
  }
  auVar6._8_8_ = lVar5;
  auVar6._0_8_ = lVar4;
  return auVar6;
}
