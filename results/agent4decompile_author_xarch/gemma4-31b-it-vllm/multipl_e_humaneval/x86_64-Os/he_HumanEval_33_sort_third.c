#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1,ulong param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  ulong uVar4;
  void *__ptr_00;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  
  if (param_2 != 0) {
    __ptr = malloc(param_2 * 8);
    if (__ptr != (void *)0x0) {
      uVar4 = (param_2 + 2) / 3;
      __ptr_00 = malloc(uVar4 * 8);
      uVar5 = 0;
      lVar6 = 0;
      if (__ptr_00 != (void *)0x0) {
        do {
          uVar1 = *(undefined8 *)(param_1 + uVar5 * 8);
          if (uVar5 % 3 == 0) {
            *(undefined8 *)((long)__ptr_00 + lVar6 * 8) = uVar1;
            lVar6 = lVar6 + 1;
          }
          else {
            *(undefined8 *)((long)__ptr + uVar5 * 8) = uVar1;
          }
          uVar5 = uVar5 + 1;
        } while (param_2 != uVar5);
        for (uVar5 = 1; uVar5 < uVar4; uVar5 = uVar5 + 1) {
          lVar2 = *(long *)((long)__ptr_00 + uVar5 * 8);
          lVar6 = uVar5 - 1;
          do {
            lVar3 = *(long *)((long)__ptr_00 + lVar6 * 8);
            if (lVar3 <= lVar2) break;
            *(long *)((long)__ptr_00 + lVar6 * 8 + 8) = lVar3;
            bVar7 = lVar6 != 0;
            lVar6 = lVar6 + -1;
          } while (bVar7);
          *(long *)((long)__ptr_00 + lVar6 * 8 + 8) = lVar2;
        }
        uVar4 = 0;
        lVar6 = 0;
        do {
          if (uVar4 % 3 == 0) {
            lVar2 = lVar6 * 8;
            lVar6 = lVar6 + 1;
            *(undefined8 *)((long)__ptr + uVar4 * 8) = *(undefined8 *)((long)__ptr_00 + lVar2);
          }
          uVar4 = uVar4 + 1;
        } while (param_2 != uVar4);
        free(__ptr_00);
        goto LAB_00101232;
      }
      free(__ptr);
    }
  }
  __ptr = (void *)0x0;
  param_2 = 0;
LAB_00101232:
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = __ptr;
  return auVar8;
}
