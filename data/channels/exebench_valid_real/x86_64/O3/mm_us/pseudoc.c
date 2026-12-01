
void FUN_00101160(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
  float *pfVar34;
  
  if ((0x7e < (ulong)((long)param_3 + (0x3f - (long)param_2))) &&
     (0x7e < (ulong)((long)param_3 + (0x3f - (long)param_1)))) {
    fVar17 = param_1[4];
    fVar18 = param_1[5];
    fVar19 = param_1[6];
    fVar20 = param_1[7];
    fVar21 = *param_1;
    fVar22 = param_1[1];
    fVar23 = param_1[2];
    fVar24 = param_1[3];
    fVar25 = param_1[0xc];
    fVar26 = param_1[0xd];
    fVar27 = param_1[0xe];
    fVar28 = param_1[0xf];
    fVar29 = param_1[8];
    fVar30 = param_1[9];
    fVar31 = param_1[10];
    fVar32 = param_1[0xb];
    fVar1 = param_2[2];
    fVar2 = *param_2;
    fVar3 = param_2[4];
    fVar4 = param_2[5];
    fVar5 = param_2[8];
    fVar6 = param_2[0xc];
    fVar7 = param_2[1];
    fVar8 = param_2[9];
    fVar9 = param_2[0xd];
    fVar10 = param_2[6];
    fVar11 = param_2[10];
    fVar12 = param_2[0xe];
    fVar13 = param_2[3];
    fVar14 = param_2[7];
    fVar15 = param_2[0xb];
    fVar16 = param_2[0xf];
    *(ulong *)param_3 =
         CONCAT44(fVar7 * fVar21 + 0.0 + fVar4 * fVar22 + fVar8 * fVar23 + fVar9 * fVar24,
                  fVar2 * fVar21 + 0.0 + fVar3 * fVar22 + fVar5 * fVar23 + fVar6 * fVar24);
    param_3[2] = fVar1 * fVar21 + 0.0 + fVar10 * fVar22 + fVar11 * fVar23 + fVar12 * fVar24;
    param_3[3] = fVar13 * fVar21 + 0.0 + fVar22 * fVar14 + fVar23 * fVar15 + fVar24 * fVar16;
    param_3[4] = fVar2 * fVar17 + 0.0 + fVar3 * fVar18 + fVar5 * fVar19 + fVar6 * fVar20;
    param_3[5] = fVar7 * fVar17 + 0.0 + fVar4 * fVar18 + fVar8 * fVar19 + fVar9 * fVar20;
    param_3[6] = fVar1 * fVar17 + 0.0 + fVar10 * fVar18 + fVar11 * fVar19 + fVar12 * fVar20;
    param_3[7] = fVar13 * fVar17 + 0.0 + fVar18 * fVar14 + fVar19 * fVar15 + fVar20 * fVar16;
    *(ulong *)(param_3 + 8) =
         CONCAT44(fVar7 * fVar29 + 0.0 + fVar4 * fVar30 + fVar8 * fVar31 + fVar9 * fVar32,
                  fVar2 * fVar29 + 0.0 + fVar3 * fVar30 + fVar5 * fVar31 + fVar6 * fVar32);
    param_3[10] = fVar1 * fVar29 + 0.0 + fVar10 * fVar30 + fVar11 * fVar31 + fVar12 * fVar32;
    param_3[0xb] = fVar13 * fVar29 + 0.0 + fVar30 * fVar14 + fVar31 * fVar15 + fVar32 * fVar16;
    param_3[0xc] = fVar2 * fVar25 + 0.0 + fVar3 * fVar26 + fVar5 * fVar27 + fVar6 * fVar28;
    param_3[0xd] = fVar7 * fVar25 + 0.0 + fVar4 * fVar26 + fVar8 * fVar27 + fVar9 * fVar28;
    param_3[0xe] = fVar1 * fVar25 + 0.0 + fVar10 * fVar26 + fVar11 * fVar27 + fVar12 * fVar28;
    param_3[0xf] = fVar13 * fVar25 + 0.0 + fVar26 * fVar14 + fVar27 * fVar15 + fVar28 * fVar16;
    return;
  }
  pfVar33 = param_1;
  do {
    pfVar34 = pfVar33 + 4;
    *param_3 = param_2[0xc] * pfVar33[3] +
               param_2[8] * pfVar33[2] + param_2[4] * pfVar33[1] + *param_2 * *pfVar33 + 0.0;
    param_3[1] = pfVar33[3] * param_2[0xd] +
                 pfVar33[2] * param_2[9] + pfVar33[1] * param_2[5] + param_2[1] * *pfVar33 + 0.0;
    param_3[2] = pfVar33[3] * param_2[0xe] +
                 pfVar33[2] * param_2[10] + pfVar33[1] * param_2[6] + *pfVar33 * param_2[2] + 0.0;
    param_3[3] = pfVar33[3] * param_2[0xf] +
                 pfVar33[2] * param_2[0xb] + pfVar33[1] * param_2[7] + *pfVar33 * param_2[3] + 0.0;
    pfVar33 = pfVar34;
    param_3 = param_3 + 4;
  } while (param_1 + 0x10 != pfVar34);
  return;
}

