#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,long param_2,long param_3)

{
  undefined1 auVar1 [16];
  long *plVar2;
  
  if (param_3 <= param_2) {
    param_2 = param_3;
  }
  plVar2 = malloc(0x10);
  if (plVar2 != (long *)0x0) {
    *plVar2 = param_2 + param_1;
    plVar2[1] = param_3 - param_2;
  }
  auVar1._8_8_ = 2;
  auVar1._0_8_ = plVar2;
  return auVar1;
}
