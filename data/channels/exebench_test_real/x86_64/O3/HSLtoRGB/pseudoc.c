
void FUN_00101100(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  double dVar2;
  float fVar3;
  undefined1 in_XMM1 [16];
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  
  fVar1 = in_XMM1._0_4_;
  if (fVar1 == 0.0) {
    if (param_3 != (float *)0x0) {
      *param_3 = param_2;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = param_2;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = param_2;
      return;
    }
  }
  else {
    dVar2 = (double)param_2;
    if (param_2 < DAT_00102000) {
      auVar9._4_12_ = SUB1612((undefined1  [16])0x0,4);
      auVar9._0_4_ = (float)(((double)fVar1 + DAT_00102008) * dVar2);
    }
    else {
      auVar9._0_4_ = (fVar1 + param_2) - fVar1 * param_2;
      auVar9._4_12_ = in_XMM1._4_12_;
    }
    dVar12 = (double)param_1;
    fVar8 = auVar9._0_4_;
    fVar4 = (float)(dVar12 + DAT_00102010);
    fVar1 = (float)((dVar2 + dVar2) - (double)fVar8);
    fVar3 = (float)(dVar12 - DAT_00102010);
    if (fVar4 < 0.0) {
      fVar4 = fVar4 + DAT_00102004;
    }
    else if (DAT_00102004 < fVar4) {
      fVar4 = fVar4 - DAT_00102004;
    }
    dVar2 = (double)fVar4;
    auVar5._8_8_ = auVar9._8_8_;
    if (dVar2 * DAT_00102018 < DAT_00102008) {
      fVar4 = (float)((double)(fVar8 - fVar1) * DAT_00102018 * dVar2 + (double)fVar1);
    }
    else {
      fVar4 = fVar8;
      if ((DAT_00102008 <= dVar2 + dVar2) && (fVar4 = fVar1, DAT_00102020 * dVar2 < DAT_00102028)) {
        fVar4 = (float)((DAT_00102030 - dVar2) * (double)(fVar8 - fVar1) * DAT_00102018 +
                       (double)fVar1);
      }
    }
    if (param_1 < 0.0) {
      dVar12 = (double)(param_1 + DAT_00102004);
    }
    else if (DAT_00102004 < param_1) {
      dVar12 = (double)(param_1 - DAT_00102004);
    }
    if (dVar12 * DAT_00102018 < DAT_00102008) {
      auVar7._0_8_ = (double)(fVar8 - fVar1) * DAT_00102018 * dVar12 + (double)fVar1;
      auVar7._8_8_ = auVar5._8_8_;
      auVar6._4_12_ = auVar7._4_12_;
      auVar6._0_4_ = (float)auVar7._0_8_;
    }
    else {
      auVar6 = auVar9;
      if (DAT_00102008 <= dVar12 + dVar12) {
        if (DAT_00102028 <= DAT_00102020 * dVar12) {
          auVar6 = ZEXT416((uint)fVar1);
        }
        else {
          auVar5._0_8_ = (double)(fVar8 - fVar1) * (DAT_00102030 - dVar12) * DAT_00102018 +
                         (double)fVar1;
          auVar6._4_12_ = auVar5._4_12_;
          auVar6._0_4_ = (float)auVar5._0_8_;
        }
      }
    }
    if (fVar3 < 0.0) {
      fVar3 = fVar3 + DAT_00102004;
    }
    else if (DAT_00102004 < fVar3) {
      fVar3 = fVar3 - DAT_00102004;
    }
    dVar2 = (double)fVar3;
    if (dVar2 * DAT_00102018 < DAT_00102008) {
      auVar11._0_8_ = (double)(fVar8 - fVar1) * DAT_00102018 * dVar2 + (double)fVar1;
      auVar11._8_8_ = auVar5._8_8_;
      auVar9._4_12_ = auVar11._4_12_;
      auVar9._0_4_ = (float)auVar11._0_8_;
    }
    else if (DAT_00102008 <= dVar2 + dVar2) {
      if (DAT_00102028 <= DAT_00102020 * dVar2) {
        auVar9 = ZEXT416((uint)fVar1);
      }
      else {
        auVar10._0_8_ =
             (double)(fVar8 - fVar1) * (DAT_00102030 - dVar2) * DAT_00102018 + (double)fVar1;
        auVar10._8_8_ = auVar5._8_8_;
        auVar9._4_12_ = auVar10._4_12_;
        auVar9._0_4_ = (float)auVar10._0_8_;
      }
    }
    if (param_3 != (float *)0x0) {
      *param_3 = fVar4;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = auVar6._0_4_;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = auVar9._0_4_;
    }
  }
  return;
}

