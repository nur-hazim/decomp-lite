
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101100(ulong param_1,float *param_2,long param_3,float *param_4,long param_5)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  auVar17 = (undefined1  [16])0x0;
  if ((long)param_1 < 1) {
    _DAT_00104028 = 0.0;
    return 0;
  }
  if ((param_3 == 1) && (param_5 == 1)) {
    _DAT_00104010 = (long)param_1 % 5;
    if (_DAT_00104010 == 0) {
      lVar10 = 1;
    }
    else {
      auVar17._4_12_ = SUB1612((undefined1  [16])0x0,4);
      if (_DAT_00104010 == 4) {
        fVar13 = param_4[2] * param_2[2];
        fVar14 = param_4[3] * param_2[3];
        auVar18._4_4_ = fVar13;
        auVar18._0_4_ = fVar13;
        auVar18._8_4_ = fVar14;
        auVar18._12_4_ = fVar14;
        auVar17._4_12_ = auVar18._4_12_;
        auVar17._0_4_ = fVar13 + param_4[1] * param_2[1] + *param_4 * *param_2 + 0.0 + fVar14;
      }
      else {
        auVar17._0_4_ = *param_2 * *param_4 + 0.0;
        if (_DAT_00104010 != 1) {
          auVar17._0_4_ = auVar17._0_4_ + param_4[1] * param_2[1];
          if (_DAT_00104010 == 3) {
            auVar17._0_4_ = auVar17._0_4_ + param_4[2] * param_2[2];
          }
        }
      }
      lVar10 = _DAT_00104010 + 1;
      if ((long)param_1 < 5) {
        _DAT_00104028 = (float)auVar17._0_4_;
        return auVar17._0_8_;
      }
    }
    do {
      lVar12 = lVar10 + -1;
      pfVar1 = param_2 + lVar10;
      lVar3 = lVar10 + -1;
      pfVar2 = param_4 + lVar10;
      lVar4 = lVar10 + 1;
      lVar5 = lVar10 + 1;
      lVar6 = lVar10 + 2;
      lVar7 = lVar10 + 2;
      lVar8 = lVar10 + 3;
      lVar9 = lVar10 + 3;
      lVar10 = lVar10 + 5;
      auVar17._0_4_ =
           auVar17._0_4_ +
           param_2[lVar12] * param_4[lVar3] + *pfVar1 * *pfVar2 + param_2[lVar4] * param_4[lVar5] +
           param_2[lVar6] * param_4[lVar7] + param_2[lVar8] * param_4[lVar9];
    } while (lVar10 <= (long)param_1);
    _DAT_00104010 = lVar10;
    _DAT_00104028 = auVar17._0_4_;
    return auVar17._0_8_;
  }
  if (param_3 < 0) {
    lVar10 = (1 - param_1) * param_3 + 1;
    if (param_5 < 0) goto LAB_00101382;
LAB_00101437:
    lVar12 = 1;
  }
  else {
    if (-1 < param_5) {
      if ((param_5 != 1) || (param_3 != 1)) {
        lVar10 = 1;
        goto LAB_00101437;
      }
      if (param_1 - 1 < 3) {
        lVar10 = 1;
        auVar19 = (undefined1  [16])0x0;
LAB_001012b9:
        auVar21._4_12_ = auVar19._4_12_;
        auVar21._0_4_ = auVar19._0_4_ + param_4[lVar10 + -1] * param_2[lVar10 + -1];
        uVar16 = auVar21._0_8_;
        if (lVar10 < (long)param_1) {
          auVar22._0_4_ = auVar21._0_4_ + param_4[lVar10] * param_2[lVar10];
          auVar22._4_12_ = auVar21._4_12_;
          uVar16 = auVar22._0_8_;
          if (lVar10 + 2 <= (long)param_1) {
            auVar23._0_4_ = auVar22._0_4_ + param_4[lVar10 + 1] * param_2[lVar10 + 1];
            auVar23._4_12_ = auVar21._4_12_;
            uVar16 = auVar23._0_8_;
          }
        }
      }
      else {
        lVar10 = 0;
        auVar19 = (undefined1  [16])0x0;
        do {
          pfVar1 = (float *)((long)param_4 + lVar10);
          pfVar2 = (float *)((long)param_2 + lVar10);
          lVar10 = lVar10 + 0x10;
          fVar13 = pfVar1[2] * pfVar2[2];
          fVar14 = pfVar1[3] * pfVar2[3];
          fVar15 = auVar19._0_4_;
          auVar20._4_4_ = fVar13;
          auVar20._0_4_ = fVar13;
          auVar20._8_4_ = fVar14;
          auVar20._12_4_ = fVar14;
          auVar19._4_12_ = auVar20._4_12_;
          auVar19._0_4_ = fVar13 + pfVar1[1] * pfVar2[1] + fVar15 + *pfVar1 * *pfVar2 + fVar14;
          uVar16 = auVar19._0_8_;
        } while ((param_1 >> 2) * 0x10 != lVar10);
        lVar10 = (param_1 & 0xfffffffffffffffc) + 1;
        if ((param_1 & 3) != 0) goto LAB_001012b9;
      }
      lVar10 = 1;
      lVar12 = 1;
      goto LAB_00101315;
    }
    lVar10 = 1;
LAB_00101382:
    lVar12 = (1 - param_1) * param_5 + 1;
  }
  param_2 = param_2 + lVar10 + -1;
  param_4 = param_4 + lVar12 + -1;
  auVar24 = (undefined1  [16])0x0;
  uVar11 = 0;
  do {
    fVar13 = *param_2;
    fVar14 = *param_4;
    uVar11 = uVar11 + 1;
    param_2 = param_2 + param_3;
    param_4 = param_4 + param_5;
    auVar24._0_4_ = auVar24._0_4_ + fVar13 * fVar14;
    uVar16 = auVar24._0_8_;
  } while (param_1 != uVar11);
LAB_00101315:
  _DAT_00104010 = param_1 + 1;
  _DAT_00104028 = (float)(int)uVar16;
  _DAT_00104018 = param_3 * (param_1 - 1) + param_3 + lVar10;
  _DAT_00104020 = (param_1 - 1) * param_5 + param_5 + lVar12;
  return uVar16;
}

