#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  void *__ptr;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  void *__ptr_00;
  undefined1 auVar9 [16];
  
  __ptr_00 = (void *)0x0;
  if (param_2 != 0) {
    __ptr_00 = malloc(param_2 * 8);
    if (__ptr_00 == (void *)0x0) {
      param_2 = 0;
    }
    else {
      uVar7 = (param_2 + 2) / 3;
      __ptr = malloc(uVar7 * 8);
      if (__ptr == (void *)0x0) {
        free(__ptr_00);
        param_2 = 0;
        __ptr_00 = (void *)0x0;
      }
      else {
        uVar6 = 0;
        lVar8 = 0;
        do {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar6;
          if (uVar6 == (SUB168(auVar3 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe) +
                       uVar6 / 3) {
            *(undefined8 *)((long)__ptr + lVar8 * 8) = *(undefined8 *)(param_1 + uVar6 * 8);
            lVar8 = lVar8 + 1;
          }
          else {
            *(undefined8 *)((long)__ptr_00 + uVar6 * 8) = *(undefined8 *)(param_1 + uVar6 * 8);
          }
          uVar6 = uVar6 + 1;
        } while (param_2 != uVar6);
        if (5 < param_2 + 2) {
          lVar8 = 0;
          do {
            lVar1 = *(long *)((long)__ptr + lVar8 * 8 + 8);
            lVar5 = lVar8;
            if (lVar8 < 0) {
              *(long *)((long)__ptr + (lVar8 + 1) * 8) = lVar1;
            }
            else {
              do {
                lVar2 = *(long *)((long)__ptr + lVar5 * 8);
                if (lVar2 <= lVar1) break;
                *(long *)((long)__ptr + lVar5 * 8 + 8) = lVar2;
                lVar5 = lVar5 + -1;
              } while (lVar5 != -1);
              *(long *)((long)__ptr + lVar5 * 8 + 8) = lVar1;
              if (uVar7 <= lVar8 + 2U) break;
            }
            lVar8 = lVar8 + 1;
          } while( true );
        }
        uVar7 = 0;
        lVar8 = 0;
        do {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar7;
          if (uVar7 == (SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe) +
                       uVar7 / 3) {
            *(undefined8 *)((long)__ptr_00 + uVar7 * 8) = *(undefined8 *)((long)__ptr + lVar8 * 8);
            lVar8 = lVar8 + 1;
          }
          uVar7 = uVar7 + 1;
        } while (param_2 != uVar7);
        free(__ptr);
      }
    }
  }
  auVar9._8_8_ = param_2;
  auVar9._0_8_ = __ptr_00;
  return auVar9;
}
