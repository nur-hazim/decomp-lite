#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void he_HumanEval_129_minPath(long *param_1,int param_2,ulong param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  long lVar10;
  long *plVar11;
  int iVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  if (0 < param_2) {
    iVar12 = 0;
    plVar11 = param_1;
    do {
      uVar6 = 0;
      do {
        if (*(long *)(*plVar11 + uVar6 * 8) == 1) {
          if ((-1 < -iVar12) || (param_2 <= iVar12 + -1)) goto LAB_001012bc;
          lVar10 = -1;
          if (param_2 <= (int)uVar6) goto LAB_0010118f;
          lVar7 = (long)(int)uVar6;
          lVar10 = *(long *)(param_1[(long)(iVar12 + -1) * 2] + lVar7 * 8);
          iVar3 = iVar12 + 1;
          if (iVar3 < param_2) goto LAB_001012dc;
          goto LAB_0010118f;
        }
        bVar13 = uVar6 != param_2 - 1;
        uVar6 = uVar6 + 1;
      } while (bVar13);
      iVar12 = iVar12 + 1;
      plVar11 = plVar11 + 2;
    } while (param_2 != iVar12);
  }
  uVar6 = 0xffffffff;
  iVar12 = -1;
LAB_001012bc:
  iVar3 = iVar12 + 1;
  lVar10 = -1;
  if (iVar3 < param_2) {
    iVar4 = (int)uVar6;
    if ((iVar4 < 0) || (param_2 <= iVar4)) {
      lVar10 = -1;
    }
    else {
      lVar7 = (long)iVar4;
LAB_001012dc:
      lVar7 = *(long *)(param_1[(long)iVar3 * 2] + lVar7 * 8);
      if ((lVar10 == -1) || (lVar7 < lVar10)) {
        lVar10 = lVar7;
      }
    }
  }
LAB_0010118f:
  if ((-1 < iVar12) && (iVar12 < param_2)) {
    iVar3 = (int)uVar6;
    lVar7 = lVar10;
    if ((-iVar3 < 0) && (iVar3 + -1 < param_2)) {
      lVar1 = *(long *)(param_1[(long)iVar12 * 2] + (long)(iVar3 + -1) * 8);
      lVar7 = lVar1;
      if (lVar10 <= lVar1) {
        lVar7 = lVar10;
      }
      if (lVar10 == -1) {
        lVar7 = lVar1;
      }
    }
    lVar10 = lVar7;
    if ((iVar3 + 1 < param_2) &&
       ((lVar1 = *(long *)(param_1[(long)iVar12 * 2] + (long)(iVar3 + 1) * 8), lVar7 == -1 ||
        (lVar1 < lVar7)))) {
      lVar10 = lVar1;
    }
  }
  pauVar5 = malloc(param_3 * 8);
  auVar2 = _DAT_00102020;
  lVar1 = _UNK_00102018;
  lVar7 = _DAT_00102010;
  if ((pauVar5 != (undefined1 (*) [16])0x0) && (0 < (long)param_3)) {
    if (param_3 != 1) {
      auVar17._8_8_ = lVar10;
      auVar17._0_8_ = lVar10;
      pauVar8 = pauVar5;
      auVar14 = _DAT_00102000;
      do {
        pauVar9 = pauVar8 + 1;
        auVar16._0_8_ = auVar14._0_8_ + lVar7;
        auVar16._8_8_ = auVar14._8_8_ + lVar1;
        auVar14 = auVar14 & auVar2;
        auVar15._0_4_ = -(uint)(auVar14._0_4_ == 0);
        auVar15._4_4_ = -(uint)(auVar14._4_4_ == 0);
        auVar15._8_4_ = -(uint)(auVar14._8_4_ == 0);
        auVar15._12_4_ = -(uint)(auVar14._12_4_ == 0);
        auVar14._4_4_ = auVar15._0_4_;
        auVar14._0_4_ = auVar15._4_4_;
        auVar14._8_4_ = auVar15._12_4_;
        auVar14._12_4_ = auVar15._8_4_;
        *pauVar8 = ~(auVar14 & auVar15) & auVar17 | auVar2 & auVar14 & auVar15;
        pauVar8 = pauVar9;
        auVar14 = auVar16;
      } while (pauVar5 + (param_3 >> 1) != pauVar9);
      if ((param_3 & 1) == 0) {
        return;
      }
      pauVar5 = (undefined1 (*) [16])((long)*pauVar5 + (param_3 & 0xfffffffffffffffe) * 8);
    }
    *(undefined8 *)*pauVar5 = 1;
  }
  return;
}
