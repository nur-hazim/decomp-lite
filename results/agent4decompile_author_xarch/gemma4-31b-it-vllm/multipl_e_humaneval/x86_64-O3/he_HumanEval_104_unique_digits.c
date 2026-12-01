#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101160(ulong *param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  long *__ptr;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  size_t __size;
  undefined1 auVar12 [16];
  
  if ((param_2 == 0) || (__ptr = malloc(param_2 * 8), __ptr == (long *)0x0)) {
LAB_00101173:
    pvVar7 = (void *)0x0;
    uVar9 = 0;
  }
  else {
    puVar1 = param_1 + param_2;
    uVar9 = 0;
    do {
      while (uVar2 = *param_1, uVar2 != 0) {
        uVar5 = uVar2;
        if (0 < (long)uVar2) {
          do {
            if ((uVar5 & 1) == 0) goto LAB_001011c0;
            bVar4 = 9 < (long)uVar5;
            uVar5 = uVar5 / 10;
          } while (bVar4);
        }
        param_1 = param_1 + 1;
        __ptr[uVar9] = uVar2;
        uVar9 = uVar9 + 1;
        if (puVar1 == param_1) goto LAB_00101210;
      }
LAB_001011c0:
      param_1 = param_1 + 1;
    } while (puVar1 != param_1);
LAB_00101210:
    if (uVar9 < 2) {
      if (uVar9 != 0) goto LAB_0010126d;
      pvVar7 = (void *)0x0;
    }
    else {
      plVar10 = __ptr + 1;
      lVar11 = 0;
      do {
        lVar3 = *plVar10;
        plVar6 = plVar10;
        lVar8 = lVar11;
        do {
          if (plVar6[-1] <= lVar3) {
            *plVar6 = lVar3;
            goto joined_r0x0010126b;
          }
          lVar8 = lVar8 + -1;
          *plVar6 = plVar6[-1];
          plVar6 = plVar6 + -1;
        } while (lVar8 != -1);
        *__ptr = lVar3;
joined_r0x0010126b:
        lVar11 = lVar11 + 1;
        plVar10 = plVar10 + 1;
      } while (__ptr + uVar9 != plVar10);
LAB_0010126d:
      __size = uVar9 * 8;
      pvVar7 = malloc(__size);
      if (pvVar7 == (void *)0x0) {
        free(__ptr);
        goto LAB_00101173;
      }
      __memcpy_chk(pvVar7,__ptr,__size,__size);
    }
    free(__ptr);
  }
  auVar12._8_8_ = uVar9;
  auVar12._0_8_ = pvVar7;
  return auVar12;
}
