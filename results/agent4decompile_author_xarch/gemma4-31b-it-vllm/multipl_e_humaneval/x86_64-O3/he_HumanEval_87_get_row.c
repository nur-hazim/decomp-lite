#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101120(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  undefined1 auVar4 [16];
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  void *pvVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  long lVar17;
  long lVar18;
  int iVar19;
  undefined1 auVar20 [16];
  
  if (param_2 == 0) {
    return ZEXT816(0);
  }
  lVar14 = 0;
  plVar11 = param_1;
  do {
    uVar1 = plVar11[1];
    piVar2 = (int *)*plVar11;
    if (uVar1 != 0) {
      if (uVar1 - 1 < 2) {
        uVar9 = 0;
      }
      else {
        lVar17 = 0;
        lVar18 = 0;
        piVar8 = piVar2;
        do {
          iVar19 = *piVar8;
          piVar5 = piVar8 + 1;
          piVar6 = piVar8 + 2;
          piVar7 = piVar8 + 3;
          piVar8 = piVar8 + 4;
          auVar16._0_4_ = -(uint)(iVar19 == (int)param_3);
          iVar19 = (int)((ulong)param_3 >> 0x20);
          auVar16._4_4_ = -(uint)(*piVar5 == iVar19);
          auVar16._8_4_ = -(uint)(*piVar6 == (int)param_3);
          auVar16._12_4_ = -(uint)(*piVar7 == iVar19);
          auVar4._4_4_ = auVar16._0_4_;
          auVar4._0_4_ = auVar16._4_4_;
          auVar4._8_4_ = auVar16._12_4_;
          auVar4._12_4_ = auVar16._8_4_;
          lVar17 = lVar17 - SUB168(auVar16 & auVar4,0);
          lVar18 = lVar18 - SUB168(auVar16 & auVar4,8);
        } while (piVar2 + (uVar1 >> 1) * 4 != piVar8);
        lVar14 = lVar14 + lVar17 + lVar18;
        if ((uVar1 & 1) == 0) goto LAB_00101200;
        uVar9 = uVar1 & 0xfffffffffffffffe;
      }
      if (*(long *)(piVar2 + uVar9 * 2) == param_3) {
        lVar14 = lVar14 + 1;
      }
      if ((uVar9 + 1 < uVar1) && (*(long *)(piVar2 + uVar9 * 2 + 2) == param_3)) {
        lVar14 = lVar14 + 1;
      }
    }
LAB_00101200:
    plVar11 = plVar11 + 2;
    if (plVar11 == param_1 + param_2 * 2) {
      pvVar10 = (void *)0x0;
      if (lVar14 != 0) {
        pvVar10 = malloc(lVar14 << 4);
      }
      lVar18 = 0;
      lVar17 = 0;
      do {
        lVar3 = *param_1;
        lVar12 = param_1[1] + -1;
        lVar13 = lVar17;
        if (-1 < lVar12) {
          do {
            lVar17 = lVar13;
            if (*(long *)(lVar3 + lVar12 * 8) == param_3) {
              lVar17 = lVar13 + 1;
              plVar11 = (long *)(lVar13 * 0x10 + (long)pvVar10);
              *plVar11 = lVar18;
              plVar11[1] = lVar12;
            }
            bVar15 = lVar12 != 0;
            lVar12 = lVar12 + -1;
            lVar13 = lVar17;
          } while (bVar15);
        }
        lVar18 = lVar18 + 1;
        param_1 = param_1 + 2;
      } while (param_2 != lVar18);
      auVar20._8_8_ = lVar14;
      auVar20._0_8_ = pvVar10;
      return auVar20;
    }
  } while( true );
}
