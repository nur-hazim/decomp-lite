#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101100(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar2 = 1;
  lVar3 = 0;
  if (param_1 != 0) {
    uVar1 = -param_1;
    if ((long)-param_1 < 0) {
      uVar1 = param_1;
    }
    lVar3 = 0;
    lVar2 = 0;
    while( true ) {
      if ((uVar1 & 1) == 0) {
        lVar2 = lVar2 + 1;
      }
      else {
        lVar3 = lVar3 + 1;
      }
      if (uVar1 < 10) break;
      uVar1 = uVar1 / 10;
    }
  }
  auVar4._8_8_ = lVar3;
  auVar4._0_8_ = lVar2;
  return auVar4;
}
