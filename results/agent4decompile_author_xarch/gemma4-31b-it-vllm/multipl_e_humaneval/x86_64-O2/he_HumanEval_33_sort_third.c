#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101140(long param_1,long param_2)

{
  long lVar1;
  void *__ptr;
  long *__ptr_00;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  if ((param_2 != 0) && (__ptr = malloc(param_2 * 8), __ptr != (void *)0x0)) {
    uVar5 = (param_2 + 2U) / 3;
    __ptr_00 = malloc(uVar5 * 8);
    if (__ptr_00 != (long *)0x0) {
      lVar2 = 0;
      lVar4 = 0;
      do {
        while (lVar1 = *(long *)(param_1 + lVar2 * 8),
              0x5555555555555555 < (ulong)(lVar2 * -0x5555555555555555)) {
          *(long *)((long)__ptr + lVar2 * 8) = lVar1;
          lVar2 = lVar2 + 1;
          if (param_2 == lVar2) goto LAB_0010120e;
        }
        lVar2 = lVar2 + 1;
        __ptr_00[lVar4] = lVar1;
        lVar4 = lVar4 + 1;
      } while (param_2 != lVar2);
LAB_0010120e:
      uVar6 = 1;
      plVar7 = __ptr_00;
      if (5 < param_2 + 2U) {
        do {
          plVar7 = plVar7 + 1;
          lVar4 = *plVar7;
          lVar2 = uVar6 - 1;
          plVar3 = plVar7;
          do {
            if (plVar3[-1] <= lVar4) {
              *plVar3 = lVar4;
              goto joined_r0x0010125b;
            }
            lVar2 = lVar2 + -1;
            *plVar3 = plVar3[-1];
            plVar3 = plVar3 + -1;
          } while (lVar2 != -1);
          *__ptr_00 = lVar4;
joined_r0x0010125b:
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar5);
      }
      lVar2 = 0;
      lVar4 = 0;
      do {
        if ((ulong)(lVar2 * -0x5555555555555555) < 0x5555555555555556) {
          plVar7 = __ptr_00 + lVar4;
          lVar4 = lVar4 + 1;
          *(long *)((long)__ptr + lVar2 * 8) = *plVar7;
        }
        lVar2 = lVar2 + 1;
      } while (param_2 != lVar2);
      free(__ptr_00);
      goto LAB_0010115c;
    }
    free(__ptr);
  }
  __ptr = (void *)0x0;
  param_2 = 0;
LAB_0010115c:
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = __ptr;
  return auVar8;
}
