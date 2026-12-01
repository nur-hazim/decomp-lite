#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011de(long param_1,size_t param_2)

{
  long *__base;
  long lVar1;
  void *pvVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  size_t sVar6;
  undefined1 auVar7 [16];
  
  if (param_2 != 0) {
    __base = malloc(param_2 << 5);
    if (__base != (long *)0x0) {
      sVar6 = 0;
      plVar5 = __base;
      do {
        lVar4 = *(long *)(param_1 + sVar6 * 8);
        if (lVar4 < 0) {
          lVar1 = FUN_00101159();
          uVar3 = 0xffffffff;
        }
        else {
          lVar1 = FUN_00101159();
          uVar3 = 1;
        }
        plVar5[3] = sVar6;
        sVar6 = sVar6 + 1;
        *plVar5 = lVar4;
        plVar5[1] = lVar1;
        *(undefined4 *)(plVar5 + 2) = uVar3;
        plVar5 = plVar5 + 4;
      } while (param_2 != sVar6);
      qsort(__base,param_2,0x20,FUN_001011ac);
      pvVar2 = malloc(param_2 * 8);
      sVar6 = 0;
      if (pvVar2 != (void *)0x0) {
        do {
          *(long *)((long)pvVar2 + sVar6 * 8) = __base[sVar6 * 4];
          sVar6 = sVar6 + 1;
        } while (param_2 != sVar6);
        free(__base);
        goto LAB_001012b1;
      }
      free(__base);
    }
  }
  pvVar2 = (void *)0x0;
  param_2 = 0;
LAB_001012b1:
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = pvVar2;
  return auVar7;
}
