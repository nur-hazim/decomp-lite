#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_73_smallest_change(int *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  long lVar15;
  long lVar16;
  
  uVar13 = param_2 >> 1;
  if (uVar13 == 0) {
    lVar15 = 0;
  }
  else {
    if (uVar13 == 1) {
      uVar11 = 0;
      lVar15 = 0;
    }
    else {
      lVar15 = 0;
      lVar16 = 0;
      piVar12 = param_1 + param_2 * 2 + -4;
      piVar10 = param_1;
      do {
        iVar2 = *piVar12;
        piVar3 = piVar12 + 1;
        piVar4 = piVar12 + 2;
        piVar5 = piVar12 + 3;
        iVar6 = *piVar10;
        piVar7 = piVar10 + 1;
        piVar8 = piVar10 + 2;
        piVar9 = piVar10 + 3;
        piVar10 = piVar10 + 4;
        piVar12 = piVar12 + -4;
        auVar14._0_4_ = -(uint)(*piVar4 != iVar6);
        auVar14._4_4_ = -(uint)(*piVar5 != *piVar7);
        auVar14._8_4_ = -(uint)(iVar2 != *piVar8);
        auVar14._12_4_ = -(uint)(*piVar3 != *piVar9);
        auVar1._4_4_ = auVar14._0_4_;
        auVar1._0_4_ = auVar14._4_4_;
        auVar1._8_4_ = auVar14._12_4_;
        auVar1._12_4_ = auVar14._8_4_;
        lVar15 = lVar15 - SUB168(auVar14 | auVar1,0);
        lVar16 = lVar16 - SUB168(auVar14 | auVar1,8);
      } while (param_1 + (param_2 >> 2) * 4 != piVar10);
      uVar11 = (param_2 >> 2) * 2;
      lVar15 = lVar15 + lVar16;
      if (uVar13 == uVar11) {
        return lVar15;
      }
    }
    if (*(long *)(param_1 + uVar11 * 2) != *(long *)(param_1 + ((param_2 - 1) - uVar11) * 2)) {
      return lVar15 + 1;
    }
  }
  return lVar15;
}
