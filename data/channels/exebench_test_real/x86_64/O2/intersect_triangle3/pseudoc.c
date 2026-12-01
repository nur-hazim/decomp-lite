
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00101100(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
            double *param_6,double *param_7,double *param_8)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar10 = param_3[1];
  dVar9 = param_3[2];
  dVar12 = param_5[1] - dVar10;
  dVar13 = param_5[2] - dVar9;
  dVar4 = *param_3;
  dVar11 = *param_5 - dVar4;
  dVar2 = *param_4 - dVar4;
  dVar1 = param_4[1] - dVar10;
  dVar3 = param_4[2] - dVar9;
  dVar8 = dVar13 * param_2[1] - dVar12 * param_2[2];
  dVar6 = param_2[2] * dVar11 - dVar13 * *param_2;
  dVar5 = *param_2 * dVar12 - param_2[1] * dVar11;
  dVar7 = dVar2 * dVar8 + dVar1 * dVar6 + dVar3 * dVar5;
  dVar4 = *param_1 - dVar4;
  dVar10 = param_1[1] - dVar10;
  dVar9 = param_1[2] - dVar9;
  dVar14 = dVar3 * dVar10 - dVar1 * dVar9;
  dVar3 = dVar2 * dVar9 - dVar3 * dVar4;
  dVar1 = dVar1 * dVar4 - dVar2 * dVar10;
  if (dVar7 <= _DAT_00102000) {
    if (dVar7 < DAT_00102010) {
      dVar10 = dVar8 * dVar4 + dVar6 * dVar10 + dVar5 * dVar9;
      *param_7 = dVar10;
      if ((dVar10 <= 0.0) && (dVar7 <= dVar10)) {
        dVar10 = *param_2 * dVar14 + param_2[1] * dVar3 + param_2[2] * dVar1;
        *param_8 = dVar10;
        if ((dVar10 <= 0.0) && (dVar7 <= dVar10 + *param_7)) goto LAB_001012a3;
      }
    }
  }
  else {
    dVar10 = dVar4 * dVar8 + dVar10 * dVar6 + dVar9 * dVar5;
    *param_7 = dVar10;
    if ((0.0 <= dVar10) && (dVar10 <= dVar7)) {
      dVar10 = *param_2 * dVar14 + param_2[1] * dVar3 + param_2[2] * dVar1;
      *param_8 = dVar10;
      if ((0.0 <= dVar10) && (dVar10 + *param_7 <= dVar7)) {
LAB_001012a3:
        dVar7 = DAT_00102008 / dVar7;
        *param_6 = (dVar14 * dVar11 + dVar3 * dVar12 + dVar1 * dVar13) * dVar7;
        *param_7 = *param_7 * dVar7;
        *param_8 = dVar7 * *param_8;
        return 1;
      }
    }
  }
  return 0;
}

