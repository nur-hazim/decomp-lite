#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101100(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (param_2 != 0) {
    plVar1 = param_1 + param_2;
    auVar4._8_8_ = 1;
    lVar3 = 0;
    do {
      lVar2 = *param_1;
      param_1 = param_1 + 1;
      auVar4._8_8_ = auVar4._8_8_ * lVar2;
      lVar3 = lVar3 + lVar2;
    } while (param_1 != plVar1);
    auVar4._0_8_ = lVar3;
    return auVar4;
  }
  return ZEXT816(1) << 0x40;
}
