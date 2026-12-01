#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101120(long param_1,ulong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  if (param_2 != 0) {
    lVar8 = param_2 * 2 + -1;
    auVar11._0_8_ = malloc(lVar8 * 8);
    lVar7 = _UNK_00102018;
    if (auVar11._0_8_ != (void *)0x0) {
      uVar4 = param_2 - 1;
      uVar5 = 0;
      if (uVar4 == 0) goto LAB_0010127e;
      if (param_2 < uVar4) {
        uVar4 = param_2;
      }
      if (uVar4 == 1) {
        uVar4 = 0;
LAB_001011f0:
        uVar5 = uVar4 + 1;
        puVar1 = (undefined8 *)((long)auVar11._0_8_ + uVar4 * 0x10);
        *puVar1 = *(undefined8 *)(param_1 + uVar4 * 8);
        puVar1[1] = param_3;
      }
      else {
        lVar6 = 0;
        lVar3 = _UNK_00102008;
        do {
          lVar9 = lVar3;
          puVar1 = (undefined8 *)((long)auVar11._0_8_ + lVar6 * 2);
          *puVar1 = *(undefined8 *)(param_1 + lVar6);
          puVar1[1] = param_3;
          puVar1 = (undefined8 *)((long)auVar11._0_8_ + lVar6 * 2 + 0x10);
          *puVar1 = *(undefined8 *)(param_1 + lVar6 + 8);
          puVar1[1] = param_3;
          lVar6 = lVar6 + 0x10;
          lVar3 = lVar9 + lVar7;
        } while (lVar6 != (uVar4 >> 1) * 0x10);
        if ((uVar4 & 1) != 0) {
          uVar4 = uVar4 & 0xfffffffffffffffe;
          goto LAB_001011f0;
        }
        uVar5 = lVar9 + _UNK_00102028;
      }
      if (uVar5 < param_2) {
        uVar4 = param_2 - uVar5;
        if ((uVar5 + 1 <= param_2) && (uVar4 != 1)) {
          lVar7 = 0;
          do {
            puVar1 = (undefined8 *)(param_1 + uVar5 * 8 + lVar7);
            uVar2 = *puVar1;
            *(undefined8 *)((long)auVar11._0_8_ + lVar7 * 2 + uVar5 * 0x10 + 0x10) = puVar1[1];
            *(undefined8 *)((long)auVar11._0_8_ + lVar7 * 2 + uVar5 * 0x10) = uVar2;
            lVar7 = lVar7 + 0x10;
          } while ((uVar4 >> 1) * 0x10 != lVar7);
          if ((uVar4 & 1) == 0) goto LAB_00101136;
          uVar5 = uVar5 + (uVar4 & 0xfffffffffffffffe);
        }
LAB_0010127e:
        *(undefined8 *)((long)auVar11._0_8_ + uVar5 * 0x10) = *(undefined8 *)(param_1 + uVar5 * 8);
        auVar11._8_8_ = lVar8;
        return auVar11;
      }
      goto LAB_00101136;
    }
  }
  auVar11._0_8_ = (void *)0x0;
  lVar8 = 0;
LAB_00101136:
  auVar10._8_8_ = lVar8;
  auVar10._0_8_ = auVar11._0_8_;
  return auVar10;
}
