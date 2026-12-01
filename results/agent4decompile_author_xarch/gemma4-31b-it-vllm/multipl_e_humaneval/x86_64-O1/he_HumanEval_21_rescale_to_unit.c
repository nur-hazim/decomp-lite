#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(double *param_1,ulong param_2)

{
  void *pvVar1;
  double *pdVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double local_28;
  
  pvVar1 = (void *)0x0;
  if (param_2 != 0) {
    dVar4 = *param_1;
    local_28 = dVar4;
    if (1 < param_2) {
      pdVar2 = param_1 + 1;
      dVar5 = dVar4;
      do {
        dVar4 = *pdVar2;
        dVar6 = dVar4;
        if (local_28 <= dVar4) {
          dVar6 = local_28;
        }
        if (dVar4 <= dVar5) {
          dVar4 = dVar5;
        }
        pdVar2 = pdVar2 + 1;
        dVar5 = dVar4;
        local_28 = dVar6;
      } while (pdVar2 != param_1 + param_2);
    }
    pvVar1 = malloc(param_2 * 8);
    if (pvVar1 == (void *)0x0) {
      param_2 = 0;
    }
    else {
      uVar3 = 0;
      do {
        dVar5 = 0.0;
        if (dVar4 - local_28 != 0.0) {
          dVar5 = (param_1[uVar3] - local_28) / (dVar4 - local_28);
        }
        *(double *)((long)pvVar1 + uVar3 * 8) = dVar5;
        uVar3 = uVar3 + 1;
      } while (param_2 != uVar3);
    }
  }
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = pvVar1;
  return auVar7;
}
