#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar4 = 1;
  lVar3 = 0;
  for (lVar2 = 0; param_2 != lVar2; lVar2 = lVar2 + 1) {
    lVar1 = *(long *)(param_1 + lVar2 * 8);
    lVar4 = lVar4 * lVar1;
    lVar3 = lVar3 + lVar1;
  }
  auVar5._8_8_ = lVar4;
  auVar5._0_8_ = lVar3;
  return auVar5;
}
