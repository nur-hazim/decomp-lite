#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  
  if (param_2 == 0) {
    return ZEXT816(0);
  }
  lVar7 = 0;
  plVar5 = param_1;
  do {
    plVar3 = (long *)*plVar5;
    if (plVar5[1] != 0) {
      plVar1 = plVar3 + plVar5[1];
      do {
        lVar9 = *plVar3;
        plVar3 = plVar3 + 1;
        lVar7 = lVar7 + (ulong)(lVar9 == param_3);
      } while (plVar1 != plVar3);
    }
    plVar5 = plVar5 + 2;
  } while (plVar5 != param_1 + param_2 * 2);
  pvVar4 = (void *)0x0;
  if (lVar7 != 0) {
    pvVar4 = malloc(lVar7 << 4);
  }
  lVar10 = 0;
  lVar9 = 0;
  do {
    lVar2 = *param_1;
    lVar6 = param_1[1] + -1;
    lVar8 = lVar9;
    if (-1 < lVar6) {
      do {
        lVar9 = lVar8;
        if (*(long *)(lVar2 + lVar6 * 8) == param_3) {
          lVar9 = lVar8 + 1;
          plVar5 = (long *)(lVar8 * 0x10 + (long)pvVar4);
          *plVar5 = lVar10;
          plVar5[1] = lVar6;
        }
        bVar11 = lVar6 != 0;
        lVar6 = lVar6 + -1;
        lVar8 = lVar9;
      } while (bVar11);
    }
    lVar10 = lVar10 + 1;
    param_1 = param_1 + 2;
  } while (param_2 != lVar10);
  auVar12._8_8_ = lVar7;
  auVar12._0_8_ = pvVar4;
  return auVar12;
}
