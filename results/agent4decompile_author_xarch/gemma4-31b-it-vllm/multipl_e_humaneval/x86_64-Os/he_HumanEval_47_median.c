#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double he_HumanEval_47_median(undefined8 param_1,ulong param_2)

{
  size_t __size;
  long lVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  double dVar7;
  
  if (param_2 == 0) {
    return 0.0;
  }
  __size = param_2 * 8;
  pvVar3 = malloc(__size);
  dVar7 = 0.0;
  if (pvVar3 != (void *)0x0) {
    pvVar3 = (void *)__memcpy_chk(0,pvVar3,param_1,__size,__size);
    for (uVar4 = 1; uVar4 != param_2; uVar4 = uVar4 + 1) {
      lVar1 = *(long *)((long)pvVar3 + uVar4 * 8);
      lVar5 = uVar4 - 1;
      do {
        lVar2 = *(long *)((long)pvVar3 + lVar5 * 8);
        if (lVar2 <= lVar1) break;
        *(long *)((long)pvVar3 + lVar5 * 8 + 8) = lVar2;
        bVar6 = lVar5 != 0;
        lVar5 = lVar5 + -1;
      } while (bVar6);
      *(long *)((long)pvVar3 + lVar5 * 8 + 8) = lVar1;
    }
    dVar7 = (double)*(long *)((long)pvVar3 + (uVar4 >> 1) * 8);
    if ((uVar4 & 1) == 0) {
      dVar7 = (dVar7 + (double)*(long *)((long)pvVar3 + (uVar4 >> 1) * 8 + -8)) * _DAT_00102000;
    }
    free(pvVar3);
  }
  return dVar7;
}
