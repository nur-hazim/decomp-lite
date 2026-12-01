#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(undefined8 param_1,ulong param_2)

{
  size_t __size;
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *__ptr;
  long *plVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  if (param_2 != 0) {
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (long *)0x0) {
      __memcpy_chk(__ptr,param_1,__size,__size);
      uVar13 = param_2 - 1;
      if (uVar13 == 0) {
        pvVar6 = malloc(8);
      }
      else {
        uVar8 = 0;
        plVar12 = __ptr;
        do {
          while( true ) {
            uVar11 = uVar8 + 1;
            lVar1 = *plVar12;
            if (param_2 <= uVar11) break;
            plVar3 = plVar12 + 1;
            uVar4 = uVar11;
            lVar9 = lVar1;
            do {
              while (uVar7 = uVar4, plVar5 = plVar3, lVar2 = *plVar5, lVar2 < lVar9) {
                plVar3 = plVar5 + 1;
                uVar4 = uVar7 + 1;
                lVar9 = lVar2;
                plVar10 = plVar5;
                uVar8 = uVar7;
                if (param_2 == uVar7 + 1) goto LAB_00101230;
              }
              plVar10 = __ptr + uVar8;
              plVar3 = plVar5 + 1;
              uVar4 = uVar7 + 1;
            } while (param_2 != uVar7 + 1);
LAB_00101230:
            *plVar10 = lVar1;
            *plVar12 = lVar9;
            uVar8 = uVar11;
            plVar12 = plVar12 + 1;
            if (uVar11 == uVar13) goto LAB_0010123e;
          }
          *plVar12 = lVar1;
          *plVar12 = lVar1;
          uVar8 = uVar11;
          plVar12 = plVar12 + 1;
        } while (uVar11 != uVar13);
LAB_0010123e:
        pvVar6 = malloc(__size);
      }
      if (pvVar6 != (void *)0x0) {
        uVar8 = 0;
        lVar1 = 0;
        do {
          while ((uVar8 & 1) != 0) {
            plVar12 = __ptr + uVar13;
            uVar13 = uVar13 - 1;
            *(long *)((long)pvVar6 + uVar8 * 8) = *plVar12;
            uVar8 = uVar8 + 1;
            if (param_2 == uVar8) goto LAB_001012a0;
          }
          *(long *)((long)pvVar6 + uVar8 * 8) = __ptr[lVar1];
          uVar8 = uVar8 + 1;
          lVar1 = lVar1 + 1;
        } while (param_2 != uVar8);
LAB_001012a0:
        free(__ptr);
        goto LAB_0010117b;
      }
      free(__ptr);
    }
  }
  pvVar6 = (void *)0x0;
  param_2 = 0;
LAB_0010117b:
  auVar14._8_8_ = param_2;
  auVar14._0_8_ = pvVar6;
  return auVar14;
}
