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
  void *__ptr_01;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  if ((param_2 != 0) && (param_4 != 0)) {
    sVar1 = param_2 * 8;
    __size = param_4 * 8;
    __ptr = malloc(sVar1);
    __ptr_00 = malloc(__size);
    if ((__ptr != (void *)0x0) && (__ptr_00 != (void *)0x0)) {
      __memcpy_chk(__ptr,param_1,sVar1,sVar1);
      __memcpy_chk(__ptr_00,param_3,__size,__size);
      uVar5 = param_2;
      while (uVar5 = uVar5 >> 1, uVar8 = param_4, uVar5 != 0) {
        for (; plVar7 = (long *)((long)__ptr + uVar5 * 8), uVar8 = uVar5, param_2 <= uVar5;
            uVar5 = uVar5 >> 1) {
        }
        do {
          lVar12 = *plVar7;
          plVar4 = plVar7 + -uVar5;
          uVar10 = uVar8;
          plVar11 = plVar7;
          do {
            plVar9 = plVar4;
            uVar10 = uVar10 - uVar5;
            if (*plVar9 <= lVar12) {
              *plVar11 = lVar12;
              goto joined_r0x0010126c;
            }
            *plVar11 = *plVar9;
            plVar4 = plVar9 + -uVar5;
            plVar11 = plVar11 + -uVar5;
          } while (uVar5 <= uVar10);
          *plVar9 = lVar12;
joined_r0x0010126c:
          plVar7 = plVar7 + 1;
          uVar8 = uVar8 + 1;
        } while (param_2 != uVar8);
      }
      while (uVar8 = uVar8 >> 1, uVar8 != 0) {
        for (; plVar7 = (long *)((long)__ptr_00 + uVar8 * 8), uVar5 = uVar8, param_4 <= uVar8;
            uVar8 = uVar8 >> 1) {
        }
        do {
          lVar12 = *plVar7;
          plVar4 = plVar7 + -uVar8;
          uVar10 = uVar5;
          plVar11 = plVar7;
          do {
            plVar9 = plVar4;
            uVar10 = uVar10 - uVar8;
            if (*plVar9 <= lVar12) {
              *plVar11 = lVar12;
              goto joined_r0x001012ec;
            }
            *plVar11 = *plVar9;
            plVar4 = plVar9 + -uVar8;
            plVar11 = plVar11 + -uVar8;
          } while (uVar8 <= uVar10);
          *plVar9 = lVar12;
joined_r0x001012ec:
          plVar7 = plVar7 + 1;
          uVar5 = uVar5 + 1;
        } while (param_4 != uVar5);
      }
      uVar5 = param_4;
      if (param_2 <= param_4) {
        uVar5 = param_2;
      }
      __ptr_01 = malloc(uVar5 << 3);
      if (__ptr_01 != (void *)0x0) {
        uVar8 = 0;
        uVar5 = 0;
        lVar12 = 0;
        do {
          lVar2 = *(long *)((long)__ptr + uVar5 * 8);
          lVar3 = *(long *)((long)__ptr_00 + uVar8 * 8);
          if (lVar2 < lVar3) {
LAB_0010134b:
            uVar5 = uVar5 + 1;
          }
          else {
            uVar8 = uVar8 + 1;
            if (lVar2 <= lVar3) {
              if ((lVar12 == 0) || (lVar2 != *(long *)((long)__ptr_01 + lVar12 * 8 + -8))) {
                *(long *)((long)__ptr_01 + lVar12 * 8) = lVar2;
                lVar12 = lVar12 + 1;
              }
              goto LAB_0010134b;
            }
          }
        } while ((uVar5 < param_2) && (uVar8 < param_4));
        pvVar6 = (void *)0x0;
        if (lVar12 != 0) {
          sVar1 = lVar12 * 8;
          pvVar6 = malloc(sVar1);
          if (pvVar6 != (void *)0x0) {
            __memcpy_chk(pvVar6,__ptr_01,sVar1,sVar1);
          }
        }
        free(__ptr);
        free(__ptr_00);
        free(__ptr_01);
        goto LAB_00101393;
      }
    }
    free(__ptr);
    free(__ptr_00);
  }
  pvVar6 = (void *)0x0;
  lVar12 = 0;
LAB_00101393:
  auVar13._8_8_ = lVar12;
  auVar13._0_8_ = pvVar6;
  return auVar13;
}
