#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101120(int *param_1,ulong param_2)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  ulong uVar4;
  int iVar10;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  if (param_2 == 0) {
    return ZEXT816(0);
  }
  if (param_2 - 1 < 8) {
    uVar4 = 0;
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    lVar8 = 0;
    piVar2 = param_1;
    do {
      piVar3 = piVar2 + 0x38;
      iVar10 = -(uint)(*piVar2 == _DAT_00102000);
      auVar5._4_4_ = -(uint)(piVar2[0xe] == _UNK_00102004);
      auVar6._4_4_ = -(uint)((int)-(uint)(piVar2[0x1c] == _UNK_00102008) < 0);
      auVar6._0_4_ = -(uint)(piVar2[0x1c] == _UNK_00102008);
      auVar6._8_4_ = -(uint)(piVar2[0x2a] == _UNK_0010200c);
      auVar6._12_4_ =
           -(uint)((int)-(uint)(piVar2[0x2a] == _UNK_0010200c) <
                  SUB124(SUB1612((undefined1  [16])0x0,4),8));
      auVar5._8_4_ = auVar5._4_4_;
      auVar5._12_4_ = -(uint)(auVar5._4_4_ < 0);
      lVar7 = lVar7 + (SUB168(auVar6 & _DAT_00102010,0) - CONCAT44(-(uint)(iVar10 < 0),iVar10));
      lVar8 = lVar8 + (SUB168(auVar6 & _DAT_00102010,8) - auVar5._8_8_);
      piVar2 = piVar3;
    } while (param_1 + (param_2 >> 2) * 0x38 != piVar3);
    uVar4 = param_2 & 0xfffffffffffffffc;
    lVar7 = lVar7 + lVar8;
    if ((param_2 & 3) == 0) goto LAB_001012d7;
  }
  if (param_1[uVar4 * 0xe] == 2) {
    lVar7 = lVar7 + 1;
  }
  if (uVar4 + 1 < param_2) {
    if (param_1[uVar4 * 0xe + 0xe] == 2) {
      lVar7 = lVar7 + 1;
    }
    if (uVar4 + 2 < param_2) {
      if (param_1[uVar4 * 0xe + 0x1c] == 2) {
        lVar7 = lVar7 + 1;
      }
      if (uVar4 + 3 < param_2) {
        if (param_1[uVar4 * 0xe + 0x2a] == 2) {
          lVar7 = lVar7 + 1;
        }
        if (uVar4 + 4 < param_2) {
          if (param_1[uVar4 * 0xe + 0x38] == 2) {
            lVar7 = lVar7 + 1;
          }
          if (uVar4 + 5 < param_2) {
            if (param_1[uVar4 * 0xe + 0x46] == 2) {
              lVar7 = lVar7 + 1;
            }
            if (uVar4 + 6 < param_2) {
              if (param_1[uVar4 * 0xe + 0x54] == 2) {
                lVar7 = lVar7 + 1;
              }
              if ((uVar4 + 7 < param_2) && (param_1[uVar4 * 0xe + 0x62] == 2)) {
                lVar7 = lVar7 + 1;
              }
            }
          }
        }
      }
    }
  }
LAB_001012d7:
  pvVar1 = (void *)0x0;
  if (lVar7 != 0) {
    pvVar1 = malloc(lVar7 * 8);
  }
  piVar2 = param_1 + param_2 * 0xe;
  lVar8 = 0;
  do {
    if (*param_1 == 2) {
      *(undefined8 *)((long)pvVar1 + lVar8 * 8) = *(undefined8 *)(param_1 + 2);
      lVar8 = lVar8 + 1;
    }
    param_1 = param_1 + 0xe;
  } while (piVar2 != param_1);
  auVar9._8_8_ = lVar7;
  auVar9._0_8_ = pvVar1;
  return auVar9;
}
