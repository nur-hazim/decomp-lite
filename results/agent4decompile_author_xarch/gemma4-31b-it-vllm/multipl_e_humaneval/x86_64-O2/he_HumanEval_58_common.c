#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(undefined8 param_1,ulong param_2,undefined8 param_3,ulong param_4)

{
  size_t sVar1;
  size_t __size;
  long lVar2;
  long lVar3;
  long *plVar4;
  void *__ptr;
  void *__ptr_00;
  long *plVar5;
  void *__ptr_01;
  void *pvVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  if ((param_2 != 0) && (param_4 != 0)) {
    sVar1 = param_2 * 8;
    __size = param_4 * 8;
    __ptr = malloc(sVar1);
    __ptr_00 = malloc(__size);
    if ((__ptr != (void *)0x0) && (__ptr_00 != (void *)0x0)) {
      __memcpy_chk(__ptr,param_1,sVar1,sVar1);
      __memcpy_chk(__ptr_00,param_3,__size,__size);
      uVar12 = param_2;
joined_r0x001011fc:
      uVar12 = uVar12 >> 1;
      uVar11 = param_4;
      if (uVar12 != 0) {
        for (; plVar9 = (long *)((long)__ptr + uVar12 * 8), uVar11 = uVar12, param_2 <= uVar12;
            uVar12 = uVar12 >> 1) {
        }
        do {
          while (lVar10 = *plVar9, plVar7 = plVar9, uVar11 < uVar12) {
LAB_00101266:
            uVar11 = uVar11 + 1;
            *plVar7 = lVar10;
            plVar9 = plVar9 + 1;
            if (param_2 == uVar11) goto joined_r0x001011fc;
          }
          plVar4 = plVar9 + -uVar12;
          uVar8 = uVar11;
          do {
            plVar5 = plVar4;
            uVar8 = uVar8 - uVar12;
            if (*plVar5 <= lVar10) goto LAB_00101266;
            *plVar7 = *plVar5;
            plVar4 = plVar5 + -uVar12;
            plVar7 = plVar7 + -uVar12;
          } while (uVar12 <= uVar8);
          uVar11 = uVar11 + 1;
          plVar9 = plVar9 + 1;
          *plVar5 = lVar10;
        } while (param_2 != uVar11);
        goto joined_r0x001011fc;
      }
joined_r0x00101281:
      uVar11 = uVar11 >> 1;
      if (uVar11 != 0) {
        for (; plVar9 = (long *)((long)__ptr_00 + uVar11 * 8), uVar12 = uVar11, param_4 <= uVar11;
            uVar11 = uVar11 >> 1) {
        }
        do {
          while (lVar10 = *plVar9, plVar7 = plVar9, uVar12 < uVar11) {
LAB_001012e6:
            uVar12 = uVar12 + 1;
            *plVar7 = lVar10;
            plVar9 = plVar9 + 1;
            if (param_4 == uVar12) goto joined_r0x00101281;
          }
          plVar4 = plVar9 + -uVar11;
          uVar8 = uVar12;
          do {
            plVar5 = plVar4;
            uVar8 = uVar8 - uVar11;
            if (*plVar5 <= lVar10) goto LAB_001012e6;
            *plVar7 = *plVar5;
            plVar7 = plVar7 + -uVar11;
            plVar4 = plVar5 + -uVar11;
          } while (uVar11 <= uVar8);
          uVar12 = uVar12 + 1;
          plVar9 = plVar9 + 1;
          *plVar5 = lVar10;
        } while (param_4 != uVar12);
        goto joined_r0x00101281;
      }
      uVar12 = param_4;
      if (param_2 <= param_4) {
        uVar12 = param_2;
      }
      __ptr_01 = malloc(uVar12 << 3);
      if (__ptr_01 != (void *)0x0) {
        uVar11 = 0;
        uVar12 = 0;
        lVar10 = 0;
        do {
          lVar2 = *(long *)((long)__ptr + uVar12 * 8);
          lVar3 = *(long *)((long)__ptr_00 + uVar11 * 8);
          if (lVar2 < lVar3) {
LAB_00101353:
            uVar12 = uVar12 + 1;
          }
          else {
            uVar11 = uVar11 + 1;
            if (lVar2 <= lVar3) {
              if ((lVar10 == 0) || (lVar2 != *(long *)((long)__ptr_01 + lVar10 * 8 + -8))) {
                *(long *)((long)__ptr_01 + lVar10 * 8) = lVar2;
                lVar10 = lVar10 + 1;
              }
              goto LAB_00101353;
            }
          }
        } while ((uVar12 < param_2) && (uVar11 < param_4));
        pvVar6 = (void *)0x0;
        if (lVar10 != 0) {
          sVar1 = lVar10 * 8;
          pvVar6 = malloc(sVar1);
          if (pvVar6 != (void *)0x0) {
            __memcpy_chk(pvVar6,__ptr_01,sVar1,sVar1);
          }
        }
        free(__ptr);
        free(__ptr_00);
        free(__ptr_01);
        goto LAB_0010139b;
      }
    }
    free(__ptr);
    free(__ptr_00);
  }
  pvVar6 = (void *)0x0;
  lVar10 = 0;
LAB_0010139b:
  auVar13._8_8_ = lVar10;
  auVar13._0_8_ = pvVar6;
  return auVar13;
}
