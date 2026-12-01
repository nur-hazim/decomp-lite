#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101159(undefined8 param_1,ulong param_2,undefined8 param_3,ulong param_4)

{
  size_t sVar1;
  size_t __size;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  long *plVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  if ((param_2 == 0) || (param_4 == 0)) {
    pvVar6 = (void *)0x0;
    lVar10 = 0;
  }
  else {
    sVar1 = param_2 * 8;
    __ptr = malloc(sVar1);
    __size = param_4 * 8;
    __ptr_00 = malloc(__size);
    if ((__ptr == (void *)0x0) || (__ptr_00 == (void *)0x0)) {
      free(__ptr);
      free(__ptr_00);
      pvVar6 = (void *)0x0;
      lVar10 = 0;
    }
    else {
      __memcpy_chk(__ptr,param_1,sVar1,sVar1);
      __memcpy_chk(__ptr_00,param_3,__size,__size);
      uVar7 = param_2;
      while (uVar8 = param_4, 1 < uVar7) {
        do {
          uVar7 = uVar7 >> 1;
        } while (param_2 <= uVar7);
        plVar9 = (long *)((long)__ptr + uVar7 * 8);
        uVar8 = uVar7;
        do {
          lVar10 = *plVar9;
          uVar4 = uVar8;
          plVar5 = plVar9;
          while (uVar7 <= uVar4) {
            if (plVar5[-uVar7] <= lVar10) break;
            *plVar5 = plVar5[-uVar7];
            plVar5 = plVar5 + -uVar7;
            uVar4 = uVar4 - uVar7;
          }
          *(long *)((long)__ptr + uVar4 * 8) = lVar10;
          uVar8 = uVar8 + 1;
          plVar9 = plVar9 + 1;
        } while (param_2 != uVar8);
      }
      while (1 < uVar8) {
        do {
          uVar8 = uVar8 >> 1;
        } while (param_4 <= uVar8);
        plVar9 = (long *)((long)__ptr_00 + uVar8 * 8);
        uVar7 = uVar8;
        do {
          lVar10 = *plVar9;
          uVar4 = uVar7;
          plVar5 = plVar9;
          while (uVar8 <= uVar4) {
            if (plVar5[-uVar8] <= lVar10) break;
            *plVar5 = plVar5[-uVar8];
            plVar5 = plVar5 + -uVar8;
            uVar4 = uVar4 - uVar8;
          }
          *(long *)((long)__ptr_00 + uVar4 * 8) = lVar10;
          uVar7 = uVar7 + 1;
          plVar9 = plVar9 + 1;
        } while (param_4 != uVar7);
      }
      uVar7 = param_4;
      if (param_2 <= param_4) {
        uVar7 = param_2;
      }
      __ptr_01 = malloc(uVar7 << 3);
      if (__ptr_01 == (void *)0x0) {
        free(__ptr);
        free(__ptr_00);
        lVar10 = 0;
        pvVar6 = (void *)0x0;
      }
      else {
        uVar8 = 0;
        uVar7 = 0;
        lVar10 = 0;
        do {
          lVar2 = *(long *)((long)__ptr + uVar7 * 8);
          lVar3 = *(long *)((long)__ptr_00 + uVar8 * 8);
          if (lVar2 < lVar3) {
            uVar7 = uVar7 + 1;
          }
          else if (lVar3 < lVar2) {
            uVar8 = uVar8 + 1;
          }
          else {
            if ((lVar10 == 0) || (lVar2 != *(long *)((long)__ptr_01 + lVar10 * 8 + -8))) {
              *(long *)((long)__ptr_01 + lVar10 * 8) = lVar2;
              lVar10 = lVar10 + 1;
            }
            uVar7 = uVar7 + 1;
            uVar8 = uVar8 + 1;
          }
        } while ((uVar7 < param_2) && (uVar8 < param_4));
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
      }
    }
  }
  auVar11._8_8_ = lVar10;
  auVar11._0_8_ = pvVar6;
  return auVar11;
}
