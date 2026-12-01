#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (param_2 == 0) {
    lVar2 = 1;
    lVar3 = 0;
  }
  else {
    plVar1 = param_1 + param_2;
    lVar2 = 1;
    lVar3 = 0;
    do {
      lVar3 = lVar3 + *param_1;
      lVar2 = lVar2 * *param_1;
      param_1 = param_1 + 1;
    } while (param_1 != plVar1);
  }
  auVar4._8_8_ = lVar2;
  auVar4._0_8_ = lVar3;
  return auVar4;
}
