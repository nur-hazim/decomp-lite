#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(double *param_1,long param_2)

{
  double dVar1;
  double *pdVar2;
  long lVar3;
  size_t __size;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  if (param_2 != 0) {
    dVar6 = *param_1;
    if (param_2 == 1) {
      __size = 8;
      dVar5 = dVar6;
    }
    else {
      pdVar2 = param_1 + 1;
      __size = param_2 * 8;
      dVar4 = dVar6;
      do {
        dVar1 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        dVar5 = dVar1;
        if (dVar1 <= dVar4) {
          dVar5 = dVar4;
        }
        if (dVar6 <= dVar1) {
          dVar1 = dVar6;
        }
        dVar6 = dVar1;
        dVar4 = dVar5;
      } while (param_1 + param_2 != pdVar2);
    }
    auVar7._0_8_ = malloc(__size);
    if (auVar7._0_8_ != (void *)0x0) {
      lVar3 = 0;
      do {
        dVar4 = 0.0;
        if (dVar5 - dVar6 != 0.0) {
          dVar4 = (param_1[lVar3] - dVar6) / (dVar5 - dVar6);
        }
        *(double *)((long)auVar7._0_8_ + lVar3 * 8) = dVar4;
        lVar3 = lVar3 + 1;
      } while (param_2 != lVar3);
      auVar7._8_8_ = param_2;
      return auVar7;
    }
  }
  return ZEXT816(0);
}
