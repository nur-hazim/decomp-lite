#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * he_HumanEval_110_exchange(uint *param_1,ulong param_2,uint *param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  undefined *puVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long lVar13;
  ulong uVar14;
  long lVar15;
  
  if (param_2 == 0) {
    uVar14 = 0;
    if (param_4 == 0) {
      return &DAT_00102000;
    }
  }
  else {
    if (param_2 - 1 < 2) {
      uVar7 = 0;
      uVar14 = 0;
LAB_00101195:
      uVar14 = (uVar14 + 1) - (ulong)((*(ulong *)(param_1 + uVar7 * 2) & 1) == 0);
      if (uVar7 + 1 < param_2) {
        uVar14 = (uVar14 + 1) - (ulong)((*(ulong *)(param_1 + uVar7 * 2 + 2) & 1) == 0);
      }
    }
    else {
      lVar13 = 0;
      lVar15 = 0;
      puVar8 = param_1;
      do {
        uVar3 = *puVar8;
        puVar4 = puVar8 + 1;
        puVar5 = puVar8 + 2;
        puVar6 = puVar8 + 3;
        puVar8 = puVar8 + 4;
        auVar11._0_4_ = -(uint)((uVar3 & _DAT_00102010) != 0);
        auVar11._4_4_ = -(uint)((*puVar4 & _UNK_00102014) != 0);
        auVar11._8_4_ = -(uint)((*puVar5 & _UNK_00102018) != 0);
        auVar11._12_4_ = -(uint)((*puVar6 & _UNK_0010201c) != 0);
        auVar1._4_4_ = auVar11._0_4_;
        auVar1._0_4_ = auVar11._4_4_;
        auVar1._8_4_ = auVar11._12_4_;
        auVar1._12_4_ = auVar11._8_4_;
        lVar13 = lVar13 - SUB168(auVar11 | auVar1,0);
        lVar15 = lVar15 - SUB168(auVar11 | auVar1,8);
      } while (puVar8 != param_1 + (param_2 >> 1) * 4);
      uVar14 = lVar13 + lVar15;
      if ((param_2 & 1) != 0) {
        uVar7 = param_2 & 0xfffffffffffffffe;
        goto LAB_00101195;
      }
    }
    if (param_4 == 0) {
      uVar7 = 0;
      goto LAB_00101271;
    }
  }
  if (param_4 < 3) {
    uVar10 = 0;
    uVar7 = 0;
  }
  else {
    lVar13 = 0;
    lVar15 = 0;
    puVar8 = param_3;
    do {
      uVar3 = *puVar8;
      puVar4 = puVar8 + 1;
      puVar5 = puVar8 + 2;
      puVar6 = puVar8 + 3;
      puVar8 = puVar8 + 4;
      auVar12._0_4_ = -(uint)((uVar3 & _DAT_00102010) == 0);
      auVar12._4_4_ = -(uint)((*puVar4 & _UNK_00102014) == 0);
      auVar12._8_4_ = -(uint)((*puVar5 & _UNK_00102018) == 0);
      auVar12._12_4_ = -(uint)((*puVar6 & _UNK_0010201c) == 0);
      auVar2._4_4_ = auVar12._0_4_;
      auVar2._0_4_ = auVar12._4_4_;
      auVar2._8_4_ = auVar12._12_4_;
      auVar2._12_4_ = auVar12._8_4_;
      lVar13 = lVar13 - SUB168(auVar12 & auVar2,0);
      lVar15 = lVar15 - SUB168(auVar12 & auVar2,8);
    } while (puVar8 != param_3 + (param_4 >> 1) * 4);
    uVar7 = lVar13 + lVar15;
    if ((param_4 & 1) == 0) goto LAB_00101271;
    uVar10 = param_4 & 0xfffffffffffffffe;
  }
  uVar7 = uVar7 + ((*(ulong *)(param_3 + uVar10 * 2) & 1) == 0);
  if (uVar10 + 1 < param_4) {
    uVar7 = uVar7 + ((*(ulong *)(param_3 + uVar10 * 2 + 2) & 1) == 0);
  }
LAB_00101271:
  puVar9 = &DAT_00102000;
  if (uVar7 < uVar14) {
    puVar9 = &DAT_00102004;
  }
  return puVar9;
}
