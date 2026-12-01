#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101119(long param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  void *pvVar6;
  long lVar7;
  undefined *puVar8;
  undefined1 auVar9 [16];
  
  pvVar6 = (void *)0x0;
  if (param_2 != 0) {
    pvVar6 = malloc(param_2 * 8);
    dVar5 = DAT_00102040;
    dVar4 = DAT_00102038;
    dVar3 = DAT_00102030;
    dVar2 = DAT_00102028;
    if (pvVar6 != (void *)0x0) {
      lVar7 = 0;
      do {
        dVar1 = *(double *)(param_1 + lVar7 * 8);
        puVar8 = &DAT_00102000;
        if ((((((dVar1 < dVar2) && (puVar8 = &DAT_00102003, dVar1 <= dVar3)) &&
              (puVar8 = &DAT_00102005, dVar1 <= dVar4)) &&
             ((puVar8 = &DAT_00102008, dVar1 <= dVar5 &&
              (puVar8 = &DAT_0010200b, dVar1 <= _DAT_00102048)))) &&
            ((puVar8 = &DAT_0010200d, dVar1 <= _DAT_00102050 &&
             ((puVar8 = &DAT_00102010, dVar1 <= _DAT_00102058 &&
              (puVar8 = &DAT_00102013, dVar1 <= _DAT_00102060)))))) &&
           ((puVar8 = &DAT_00102015, dVar1 <= _DAT_00102068 &&
            ((puVar8 = &DAT_00102018, dVar1 <= _DAT_00102070 &&
             (puVar8 = &DAT_0010201b, dVar1 <= _DAT_00102078)))))) {
          puVar8 = &DAT_0010201d;
          if (dVar1 <= 0.0) {
            puVar8 = &DAT_00102020;
          }
        }
        *(undefined **)((long)pvVar6 + lVar7 * 8) = puVar8;
        lVar7 = lVar7 + 1;
      } while (param_2 != lVar7);
    }
  }
  auVar9._8_8_ = param_2;
  auVar9._0_8_ = pvVar6;
  return auVar9;
}
