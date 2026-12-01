#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long he_HumanEval_121_solution(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  long lVar10;
  
  if (param_2 == 0) {
    lVar9 = 0;
  }
  else {
    if (param_2 - 1 < 4) {
      lVar5 = 0;
      lVar9 = 0;
    }
    else {
      uVar4 = param_2 - 1 >> 2;
      lVar9 = 0;
      lVar10 = 0;
      puVar3 = param_1;
      do {
        uVar2 = *puVar3;
        puVar1 = puVar3 + 2;
        puVar3 = puVar3 + 4;
        auVar6._8_8_ = *puVar1;
        auVar6._0_8_ = uVar2;
        auVar7 = auVar6 & _DAT_00102000;
        auVar8._0_4_ = -(uint)(auVar7._0_4_ != 0);
        auVar8._4_4_ = -(uint)(auVar7._4_4_ != 0);
        auVar8._8_4_ = -(uint)(auVar7._8_4_ != 0);
        auVar8._12_4_ = -(uint)(auVar7._12_4_ != 0);
        auVar7._4_4_ = auVar8._0_4_;
        auVar7._0_4_ = auVar8._4_4_;
        auVar7._8_4_ = auVar8._12_4_;
        auVar7._12_4_ = auVar8._8_4_;
        auVar6 = auVar6 & (auVar8 | auVar7);
        lVar9 = lVar9 + auVar6._0_8_;
        lVar10 = lVar10 + auVar6._8_8_;
      } while (param_1 + uVar4 * 4 != puVar3);
      lVar5 = uVar4 << 2;
      lVar9 = lVar9 + lVar10;
    }
    if ((param_1[lVar5] & 1) != 0) {
      lVar9 = lVar9 + param_1[lVar5];
    }
    if (lVar5 + 2U < param_2) {
      if ((param_1[lVar5 + 2] & 1) != 0) {
        lVar9 = lVar9 + param_1[lVar5 + 2];
      }
      return lVar9;
    }
  }
  return lVar9;
}
