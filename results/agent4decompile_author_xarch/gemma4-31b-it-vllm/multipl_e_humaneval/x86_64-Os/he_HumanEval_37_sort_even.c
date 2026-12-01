#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  void *__ptr;
  void *__ptr_00;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if (param_2 != 0) {
    __ptr = malloc(param_2 * 8);
    uVar7 = param_2 + 1 >> 1;
    __ptr_00 = malloc(uVar7 * 8);
    if (__ptr != (void *)0x0) {
      lVar6 = 0;
      uVar4 = 0;
      if (__ptr_00 != (void *)0x0) {
        do {
          if ((uVar4 & 1) == 0) {
            *(undefined8 *)((long)__ptr_00 + lVar6 * 8) = *(undefined8 *)(param_1 + uVar4 * 8);
            lVar6 = lVar6 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (param_2 != uVar4);
        for (uVar4 = 1; uVar4 < uVar7; uVar4 = uVar4 + 1) {
          lVar1 = *(long *)((long)__ptr_00 + uVar4 * 8);
          lVar6 = (long)((int)uVar4 + -1);
          while (iVar3 = (int)lVar6, -1 < iVar3) {
            lVar2 = *(long *)((long)__ptr_00 + lVar6 * 8);
            lVar6 = lVar6 + -1;
            if (lVar2 <= lVar1) break;
            *(long *)((long)__ptr_00 + lVar6 * 8 + 0x10) = lVar2;
          }
          *(long *)((long)__ptr_00 + (long)(iVar3 + 1) * 8) = lVar1;
        }
        lVar6 = 0;
        uVar7 = 0;
        do {
          if ((uVar7 & 1) == 0) {
            uVar5 = *(undefined8 *)((long)__ptr_00 + lVar6 * 8);
            lVar6 = lVar6 + 1;
          }
          else {
            uVar5 = *(undefined8 *)(param_1 + uVar7 * 8);
          }
          *(undefined8 *)((long)__ptr + uVar7 * 8) = uVar5;
          uVar7 = uVar7 + 1;
        } while (param_2 != uVar7);
        free(__ptr_00);
        goto LAB_0010122d;
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
  }
  __ptr = (void *)0x0;
  param_2 = 0;
LAB_0010122d:
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = __ptr;
  return auVar8;
}
