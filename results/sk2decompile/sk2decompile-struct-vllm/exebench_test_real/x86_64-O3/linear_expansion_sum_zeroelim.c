int FUN_00101160(int param1, double *param2, int param3, double *param4,
                 double *param5) {
  int uVar4 = 0;
  int uVar5 = 0;
  int uVar6 = 0;
  int uVar7 = 0;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  if (param2[0] < param4[0]) {
    dVar8 = param2[0];
    dVar9 = param4[0];
    uVar6 = 1;
    uVar7 = 2;
  } else {
    dVar8 = param4[0];
    dVar9 = param2[0];
    uVar6 = 2;
    uVar7 = 1;
  }
  if (uVar6 < param1 && (param3 <= uVar7 || param2[uVar6] < param4[uVar7])) {
    dVar10 = dVar8 + dVar9;
    dVar11 = dVar10 - dVar8;
    dVar8 = param2[uVar6 + 1];
    uVar6++;
  } else {
    dVar10 = dVar8 + dVar9;
    dVar11 = dVar10 - dVar8;
    dVar8 = param4[uVar7 + 1];
    uVar7++;
  }
  dVar9 -= dVar11;
  dVar12 = dVar10;
  dVar13 = dVar9;
  uVar4 = 2;
  while (uVar4 < param1 + param3) {
    if (uVar6 < param1 &&
        (param3 <= uVar7 || param2[uVar6] < param4[uVar7])) {
      dVar14 = dVar8 + dVar13;
      dVar15 = dVar14 - dVar8;
      dVar8 = param2[uVar6 + 1];
      uVar6++;
    } else {
      dVar14 = dVar8 + dVar13;
      dVar15 = dVar14 - dVar8;
      dVar8 = param4[uVar7 + 1];
      uVar7++;
    }
    dVar15 = dVar13 - dVar15;
    dVar10 = dVar12 + dVar14;
    dVar12 = dVar10 - dVar12;
    dVar13 = dVar10 - dVar12;
    dVar13 += dVar12;
    if (dVar15 != 0.0) {
      param5[uVar5++] = dVar15;
    }
    uVar4++;
  }
  if (dVar13 != 0.0) {
    param5[uVar5++] = dVar13;
  }
  if (dVar12 != 0.0) {
    param5[uVar5++] = dVar12;
  }
  return uVar5;
}
