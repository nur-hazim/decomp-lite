#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(undefined8 param_1,ulong param_2)

{
  size_t __size;
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long *__ptr;
  long *plVar4;
  void *pvVar5;
  long lVar6;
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
        pvVar5 = malloc(8);
      }
      else {
        uVar8 = 0;
        plVar12 = __ptr;
        do {
          while( true ) {
            uVar11 = uVar8 + 1;
            lVar6 = *plVar12;
            if (param_2 <= uVar11) break;
            plVar2 = plVar12 + 1;
            uVar3 = uVar11;
            lVar9 = lVar6;
            do {
              while (uVar7 = uVar3, plVar4 = plVar2, lVar1 = *plVar4, lVar1 < lVar9) {
                plVar2 = plVar4 + 1;
                uVar3 = uVar7 + 1;
                lVar9 = lVar1;
                plVar10 = plVar4;
                uVar8 = uVar7;
                if (param_2 == uVar7 + 1) goto LAB_00101230;
              }
              plVar10 = __ptr + uVar8;
              plVar2 = plVar4 + 1;
              uVar3 = uVar7 + 1;
            } while (param_2 != uVar7 + 1);
LAB_00101230:
            *plVar10 = lVar6;
            *plVar12 = lVar9;
            uVar8 = uVar11;
            plVar12 = plVar12 + 1;
            if (uVar11 == uVar13) goto LAB_0010123e;
          }
          *plVar12 = lVar6;
          *plVar12 = lVar6;
          uVar8 = uVar11;
          plVar12 = plVar12 + 1;
        } while (uVar11 != uVar13);
LAB_0010123e:
        pvVar5 = malloc(__size);
      }
      if (pvVar5 != (void *)0x0) {
        uVar8 = 0;
        lVar6 = 0;
        do {
          while ((uVar8 & 1) != 0) {
            plVar12 = __ptr + uVar13;
            uVar13 = uVar13 - 1;
            *(long *)((long)pvVar5 + uVar8 * 8) = *plVar12;
            uVar8 = uVar8 + 1;
            if (param_2 == uVar8) goto LAB_00101293;
          }
          plVar12 = __ptr + lVar6;
          lVar6 = lVar6 + 1;
          *(long *)((long)pvVar5 + uVar8 * 8) = *plVar12;
          uVar8 = uVar8 + 1;
        } while (param_2 != uVar8);
LAB_00101293:
        free(__ptr);
        goto LAB_0010117b;
      }
      free(__ptr);
    }
  }
  pvVar5 = (void *)0x0;
  param_2 = 0;
LAB_0010117b:
  auVar14._8_8_ = param_2;
  auVar14._0_8_ = pvVar5;
  return auVar14;
}
