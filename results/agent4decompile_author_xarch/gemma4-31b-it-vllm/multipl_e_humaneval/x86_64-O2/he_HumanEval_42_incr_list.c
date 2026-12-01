#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long param_1,long param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar3._0_8_ = malloc(param_2 * 8);
  if ((auVar3._0_8_ == (void *)0x0) && (param_2 != 0)) {
    auVar3._0_8_ = (void *)0x0;
  }
  else if (param_2 != 0) {
    lVar1 = 0;
    do {
      *(long *)((long)auVar3._0_8_ + lVar1 * 8) = *(long *)(param_1 + lVar1 * 8) + 1;
      lVar1 = lVar1 + 1;
    } while (param_2 != lVar1);
    auVar3._8_8_ = param_2;
    return auVar3;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._0_8_;
  return auVar2;
}
