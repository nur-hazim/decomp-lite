#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long he_HumanEval_115_max_fill(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  ulong uVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  long lVar13;
  long lVar14;
  
  if (param_2 == 0) {
    return 0;
  }
  lVar11 = 0;
  plVar1 = param_1 + param_2 * 2;
  do {
    uVar2 = param_1[1];
    piVar3 = (int *)*param_1;
    if (uVar2 != 0) {
      if (uVar2 - 1 < 2) {
        uVar10 = 0;
        lVar13 = 0;
LAB_0010119c:
        if (*(long *)(piVar3 + uVar10 * 2) == 1) {
          lVar13 = lVar13 + 1;
        }
        if ((uVar10 + 1 < uVar2) && (*(long *)(piVar3 + uVar10 * 2 + 2) == 1)) {
          lVar13 = lVar13 + 1;
        }
      }
      else {
        lVar13 = 0;
        lVar14 = 0;
        piVar9 = piVar3;
        do {
          iVar5 = *piVar9;
          piVar6 = piVar9 + 1;
          piVar7 = piVar9 + 2;
          piVar8 = piVar9 + 3;
          piVar9 = piVar9 + 4;
          auVar12._0_4_ = -(uint)(iVar5 == _DAT_00102000);
          auVar12._4_4_ = -(uint)(*piVar6 == _UNK_00102004);
          auVar12._8_4_ = -(uint)(*piVar7 == _UNK_00102008);
          auVar12._12_4_ = -(uint)(*piVar8 == _UNK_0010200c);
          auVar4._4_4_ = auVar12._0_4_;
          auVar4._0_4_ = auVar12._4_4_;
          auVar4._8_4_ = auVar12._12_4_;
          auVar4._12_4_ = auVar12._8_4_;
          lVar13 = lVar13 - SUB168(auVar12 & auVar4,0);
          lVar14 = lVar14 - SUB168(auVar12 & auVar4,8);
        } while (piVar3 + (uVar2 >> 1) * 4 != piVar9);
        lVar13 = lVar13 + lVar14;
        if ((uVar2 & 1) != 0) {
          uVar10 = uVar2 & 0xfffffffffffffffe;
          goto LAB_0010119c;
        }
      }
      if (0 < lVar13) {
        lVar11 = lVar11 + (lVar13 + -1 + param_3) / param_3;
      }
    }
    param_1 = param_1 + 2;
    if (plVar1 == param_1) {
      return lVar11;
    }
  } while( true );
}
