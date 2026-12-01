#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(ulong param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar3 = 1;
  lVar4 = 0;
  if (param_1 != 0) {
    uVar2 = -param_1;
    if ((long)-param_1 < 0) {
      uVar2 = param_1;
    }
    lVar4 = 0;
    lVar3 = 0;
    do {
      if ((uVar2 & 1) == 0) {
        lVar3 = lVar3 + 1;
      }
      else {
        lVar4 = lVar4 + 1;
      }
      bVar1 = 9 < uVar2;
      uVar2 = uVar2 / 10;
    } while (bVar1);
  }
  auVar5._8_8_ = lVar4;
  auVar5._0_8_ = lVar3;
  return auVar5;
}
