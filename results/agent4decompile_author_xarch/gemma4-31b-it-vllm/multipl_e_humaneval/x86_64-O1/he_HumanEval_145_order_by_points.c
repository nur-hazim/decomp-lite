#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101224(long param_1,size_t param_2)

{
  long lVar1;
  long *__base;
  long lVar2;
  long *plVar3;
  undefined4 uVar4;
  long *plVar5;
  size_t sVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  plVar5 = (long *)0x0;
  if (param_2 != 0) {
    __base = malloc(param_2 * 0x20);
    if (__base == (long *)0x0) {
      param_2 = 0;
      plVar5 = (long *)0x0;
    }
    else {
      sVar6 = 0;
      plVar5 = __base;
      do {
        lVar1 = *(long *)(param_1 + sVar6 * 8);
        if (lVar1 < 0) {
          lVar2 = FUN_00101159(lVar1);
          uVar4 = 0xffffffff;
        }
        else {
          lVar2 = FUN_00101159(lVar1);
          uVar4 = 1;
        }
        *plVar5 = lVar1;
        plVar5[3] = sVar6;
        plVar5[1] = lVar2;
        *(undefined4 *)(plVar5 + 2) = uVar4;
        sVar6 = sVar6 + 1;
        plVar5 = plVar5 + 4;
      } while (param_2 != sVar6);
      qsort(__base,param_2,0x20,FUN_001011ec);
      plVar5 = malloc(param_2 << 3);
      if (plVar5 == (long *)0x0) {
        free(__base);
        param_2 = 0;
      }
      else {
        plVar3 = plVar5;
        plVar7 = __base;
        do {
          *plVar3 = *plVar7;
          plVar7 = plVar7 + 4;
          plVar3 = plVar3 + 1;
        } while (plVar7 != __base + param_2 * 4);
        free(__base);
      }
    }
  }
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = plVar5;
  return auVar8;
}
