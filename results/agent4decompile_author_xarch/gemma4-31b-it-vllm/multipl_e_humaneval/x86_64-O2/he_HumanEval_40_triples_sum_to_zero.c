#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_40_triples_sum_to_zero(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  size_t __size;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  long *__ptr;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  
  if (2 < param_2) {
    __size = param_2 * 8;
    pvVar4 = malloc(__size);
    if (pvVar4 != (void *)0x0) {
      __ptr = (long *)__memcpy_chk(pvVar4,param_1,__size,__size);
      uVar1 = param_2 - 1;
      plVar10 = __ptr;
      uVar13 = 0;
      do {
        while( true ) {
          uVar14 = uVar13 + 1;
          lVar8 = *plVar10;
          if (param_2 <= uVar14) break;
          plVar3 = plVar10 + 1;
          uVar6 = uVar14;
          lVar11 = lVar8;
          do {
            while (uVar7 = uVar6, plVar5 = plVar3, lVar2 = *plVar5, lVar11 <= lVar2) {
              plVar12 = __ptr + uVar13;
              plVar3 = plVar5 + 1;
              uVar6 = uVar7 + 1;
              if (uVar7 + 1 == param_2) goto LAB_0010121f;
            }
            plVar3 = plVar5 + 1;
            uVar6 = uVar7 + 1;
            lVar11 = lVar2;
            plVar12 = plVar5;
            uVar13 = uVar7;
          } while (uVar7 + 1 != param_2);
LAB_0010121f:
          *plVar12 = lVar8;
          *plVar10 = lVar11;
          plVar10 = plVar10 + 1;
          uVar13 = uVar14;
          if (uVar14 == uVar1) goto LAB_0010122e;
        }
        *plVar10 = lVar8;
        *plVar10 = lVar8;
        plVar10 = plVar10 + 1;
        uVar13 = uVar14;
      } while (uVar14 != uVar1);
LAB_0010122e:
      uVar13 = 0;
      do {
        uVar14 = uVar13 + 1;
        if (uVar14 < uVar1) {
          uVar6 = uVar1;
          uVar7 = uVar14;
          do {
            while( true ) {
              lVar8 = __ptr[uVar7] + __ptr[uVar13] + __ptr[uVar6];
              if (lVar8 == 0) {
                uVar9 = 1;
                goto LAB_00101278;
              }
              if (-1 < lVar8) break;
              uVar7 = uVar7 + 1;
              if (uVar6 <= uVar7) goto LAB_00101271;
            }
            uVar6 = uVar6 - 1;
          } while (uVar7 < uVar6);
        }
LAB_00101271:
        uVar13 = uVar14;
        if (uVar14 == param_2 - 2) {
          uVar9 = 0;
LAB_00101278:
          free(__ptr);
          return uVar9;
        }
      } while( true );
    }
  }
  return 0;
}
