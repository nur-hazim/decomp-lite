#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  if (param_2 != 0) {
    auVar3._0_8_ = malloc(param_2 * 8);
    if (auVar3._0_8_ != (void *)0x0) {
      lVar1 = *param_1;
      lVar2 = 0;
      do {
        if (lVar1 < param_1[lVar2]) {
          lVar1 = param_1[lVar2];
        }
        *(long *)((long)auVar3._0_8_ + lVar2 * 8) = lVar1;
        lVar2 = lVar2 + 1;
      } while (lVar2 != param_2);
      auVar3._8_8_ = param_2;
      return auVar3;
    }
  }
  return ZEXT816(0);
}
