#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_40_triples_sum_to_zero(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  size_t __size;
  long *plVar2;
  void *pvVar3;
  long *__ptr;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  if (2 < param_2) {
    __size = param_2 * 8;
    pvVar3 = malloc(__size);
    if (pvVar3 != (void *)0x0) {
      __ptr = (long *)__memcpy_chk(pvVar3,param_1,__size,__size);
      uVar1 = param_2 - 1;
      plVar9 = __ptr;
      uVar13 = 0;
      do {
        while( true ) {
          uVar14 = uVar13 + 1;
          lVar12 = *plVar9;
          if (param_2 <= uVar14) break;
          plVar2 = plVar9 + 1;
          uVar7 = uVar14;
          lVar10 = lVar12;
          do {
            while (uVar6 = uVar7, plVar4 = plVar2, lVar5 = *plVar4, lVar5 < lVar10) {
              plVar2 = plVar4 + 1;
              uVar7 = uVar6 + 1;
              lVar10 = lVar5;
              plVar11 = plVar4;
              uVar13 = uVar6;
              if (param_2 == uVar6 + 1) goto LAB_0010121f;
            }
            plVar11 = __ptr + uVar13;
            plVar2 = plVar4 + 1;
            uVar7 = uVar6 + 1;
          } while (param_2 != uVar6 + 1);
LAB_0010121f:
          *plVar11 = lVar12;
          *plVar9 = lVar10;
          plVar9 = plVar9 + 1;
          uVar13 = uVar14;
          if (uVar14 == uVar1) goto LAB_0010122e;
        }
        *plVar9 = lVar12;
        *plVar9 = lVar12;
        plVar9 = plVar9 + 1;
        uVar13 = uVar14;
      } while (uVar14 != uVar1);
LAB_0010122e:
      uVar13 = 0;
      do {
        uVar14 = uVar13 + 1;
        if (uVar14 < uVar1) {
          lVar12 = __ptr[uVar14];
          lVar10 = __ptr[uVar1];
          uVar6 = uVar14;
          uVar7 = uVar1;
          while( true ) {
            lVar5 = __ptr[uVar13] + lVar12 + lVar10;
            while( true ) {
              if (lVar5 == 0) {
                uVar8 = 1;
                goto LAB_0010127a;
              }
              if (lVar5 < 0) break;
              uVar7 = uVar7 - 1;
              if (uVar7 <= uVar6) goto LAB_001012a0;
              lVar10 = __ptr[uVar7];
              lVar5 = __ptr[uVar13] + lVar12 + lVar10;
            }
            uVar6 = uVar6 + 1;
            if (uVar7 <= uVar6) break;
            lVar12 = __ptr[uVar6];
          }
        }
LAB_001012a0:
        uVar13 = uVar14;
      } while (uVar14 != param_2 - 2);
      uVar8 = 0;
LAB_0010127a:
      free(__ptr);
      return uVar8;
    }
  }
  return 0;
}
