#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,ulong param_2,undefined8 param_3,ulong param_4)

{
  size_t sVar1;
  size_t __size;
  long lVar2;
  long lVar3;
  void *__ptr;
  void *__ptr_00;
  ulong uVar4;
  void *__ptr_01;
  void *pvVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  if ((param_2 != 0) && (param_4 != 0)) {
    sVar1 = param_2 * 8;
    __size = param_4 * 8;
    __ptr = malloc(sVar1);
    __ptr_00 = malloc(__size);
    if ((__ptr != (void *)0x0) && (__ptr_00 != (void *)0x0)) {
      __memcpy_chk(__ptr,param_1,sVar1,sVar1);
      __memcpy_chk(__ptr_00,param_3,__size,__size);
      uVar4 = param_2;
      while (uVar4 = uVar4 >> 1, uVar7 = uVar4, uVar8 = param_4, uVar4 != 0) {
        for (; uVar7 < param_2; uVar7 = uVar7 + 1) {
          lVar9 = *(long *)((long)__ptr + uVar7 * 8);
          plVar6 = (long *)((long)__ptr + uVar7 * 8);
          uVar8 = uVar7;
          while (uVar4 <= uVar8) {
            uVar8 = uVar8 - uVar4;
            if (plVar6[-uVar4] <= lVar9) break;
            *plVar6 = plVar6[-uVar4];
            plVar6 = plVar6 + -uVar4;
          }
          *plVar6 = lVar9;
        }
      }
      while (uVar8 = uVar8 >> 1, uVar4 = uVar8, uVar8 != 0) {
        for (; uVar4 < param_4; uVar4 = uVar4 + 1) {
          lVar9 = *(long *)((long)__ptr_00 + uVar4 * 8);
          plVar6 = (long *)((long)__ptr_00 + uVar4 * 8);
          uVar7 = uVar4;
          while (uVar8 <= uVar7) {
            uVar7 = uVar7 - uVar8;
            if (plVar6[-uVar8] <= lVar9) break;
            *plVar6 = plVar6[-uVar8];
            plVar6 = plVar6 + -uVar8;
          }
          *plVar6 = lVar9;
        }
      }
      uVar4 = param_4;
      if (param_2 <= param_4) {
        uVar4 = param_2;
      }
      lVar9 = 0;
      __ptr_01 = malloc(uVar4 << 3);
      uVar7 = 0;
      uVar4 = 0;
      if (__ptr_01 != (void *)0x0) {
        do {
          lVar2 = *(long *)((long)__ptr + uVar7 * 8);
          lVar3 = *(long *)((long)__ptr_00 + uVar4 * 8);
          if (lVar2 < lVar3) {
LAB_001012ee:
            uVar7 = uVar7 + 1;
          }
          else {
            uVar4 = uVar4 + 1;
            if (lVar2 <= lVar3) {
              if ((lVar9 == 0) || (lVar2 != *(long *)((long)__ptr_01 + lVar9 * 8 + -8))) {
                *(long *)((long)__ptr_01 + lVar9 * 8) = lVar2;
                lVar9 = lVar9 + 1;
              }
              goto LAB_001012ee;
            }
          }
        } while ((uVar7 < param_2) && (uVar4 < param_4));
        pvVar5 = (void *)0x0;
        if (lVar9 != 0) {
          sVar1 = lVar9 * 8;
          pvVar5 = malloc(sVar1);
          if (pvVar5 != (void *)0x0) {
            __memcpy_chk(pvVar5,__ptr_01,sVar1,sVar1);
          }
        }
        free(__ptr);
        free(__ptr_00);
        free(__ptr_01);
        goto LAB_0010133c;
      }
    }
    free(__ptr);
    free(__ptr_00);
  }
  pvVar5 = (void *)0x0;
  lVar9 = 0;
LAB_0010133c:
  auVar10._8_8_ = lVar9;
  auVar10._0_8_ = pvVar5;
  return auVar10;
}
