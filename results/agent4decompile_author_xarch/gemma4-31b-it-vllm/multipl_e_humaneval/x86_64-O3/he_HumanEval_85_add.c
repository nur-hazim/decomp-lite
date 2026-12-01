#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long he_HumanEval_85_add(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  long lVar9;
  
  if (param_2 < 2) {
    lVar8 = 0;
  }
  else {
    if (param_2 - 2 < 4) {
      lVar4 = 1;
      lVar8 = 0;
    }
    else {
      uVar3 = param_2 - 2 >> 2;
      lVar8 = 0;
      lVar9 = 0;
      lVar4 = param_1;
      do {
        puVar1 = (undefined8 *)(lVar4 + 8);
        puVar2 = (undefined8 *)(lVar4 + 0x18);
        lVar4 = lVar4 + 0x20;
        auVar5._8_8_ = *puVar2;
        auVar5._0_8_ = *puVar1;
        auVar6 = auVar5 & _DAT_00102000;
        auVar7._0_4_ = -(uint)(auVar6._0_4_ == 0);
        auVar7._4_4_ = -(uint)(auVar6._4_4_ == 0);
        auVar7._8_4_ = -(uint)(auVar6._8_4_ == 0);
        auVar7._12_4_ = -(uint)(auVar6._12_4_ == 0);
        auVar6._4_4_ = auVar7._0_4_;
        auVar6._0_4_ = auVar7._4_4_;
        auVar6._8_4_ = auVar7._12_4_;
        auVar6._12_4_ = auVar7._8_4_;
        auVar5 = auVar5 & auVar7 & auVar6;
        lVar8 = lVar8 + auVar5._0_8_;
        lVar9 = lVar9 + auVar5._8_8_;
      } while (uVar3 * 0x20 + param_1 != lVar4);
      lVar4 = uVar3 * 4 + 1;
      lVar8 = lVar8 + lVar9;
    }
    uVar3 = *(ulong *)(param_1 + lVar4 * 8);
    if ((uVar3 & 1) == 0) {
      lVar8 = lVar8 + uVar3;
    }
    if (lVar4 + 2U < param_2) {
      uVar3 = *(ulong *)(lVar4 * 8 + 0x10 + param_1);
      if ((uVar3 & 1) == 0) {
        lVar8 = lVar8 + uVar3;
      }
      return lVar8;
    }
  }
  return lVar8;
}
