#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

long long matMultMM(double *param_1, double *param_2, double *param_3)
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
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double *pdVar25;
  double *pdVar26;
  
  if ((0x7e < (ulong)((long)param_3 + (0x3f - (long)param_1))) &&
     (0xfe < (ulong)((long)param_3 + (0x7f - (long)param_2)))) {
    dVar1 = param_2[6];
    dVar2 = param_2[10];
    dVar3 = param_2[3];
    dVar4 = param_2[7];
    dVar5 = param_2[2];
    dVar6 = param_2[0xe];
    dVar7 = param_2[0xb];
    dVar8 = param_2[0xf];
    dVar21 = *param_1;
    dVar22 = param_1[4];
    dVar9 = param_1[2];
    dVar23 = param_1[3];
    dVar10 = param_1[1];
    dVar11 = param_1[6];
    dVar12 = *param_2;
    dVar13 = param_2[4];
    dVar14 = param_2[8];
    dVar15 = param_2[0xc];
    dVar16 = param_2[9];
    dVar17 = param_2[1];
    dVar18 = param_2[5];
    dVar19 = param_2[0xd];
    dVar24 = param_1[7];
    dVar20 = param_1[5];
    *param_3 = dVar9 * dVar14 + dVar10 * dVar13 + dVar21 * dVar12 + 0.0 + dVar23 * dVar15;
    param_3[1] = dVar9 * dVar16 + dVar10 * dVar18 + dVar21 * dVar17 + 0.0 + dVar19 * dVar23;
    param_3[6] = dVar6 * dVar24 + dVar2 * dVar11 + dVar1 * dVar20 + dVar5 * dVar22 + 0.0;
    param_3[7] = dVar24 * dVar8 + dVar11 * dVar7 + dVar20 * dVar4 + dVar22 * dVar3 + 0.0;
    param_3[2] = dVar6 * dVar23 + dVar2 * dVar9 + dVar1 * dVar10 + dVar5 * dVar21 + 0.0;
    param_3[3] = dVar23 * dVar8 + dVar9 * dVar7 + dVar10 * dVar4 + dVar21 * dVar3 + 0.0;
    param_3[4] = dVar11 * dVar14 + dVar20 * dVar13 + dVar22 * dVar12 + 0.0 + dVar24 * dVar15;
    param_3[5] = dVar11 * dVar16 + dVar20 * dVar18 + dVar22 * dVar17 + 0.0 + dVar19 * dVar24;
    dVar9 = param_1[8];
    dVar10 = param_1[9];
    dVar11 = param_1[10];
    dVar20 = param_1[0xb];
    dVar21 = param_1[0xc];
    dVar22 = param_1[0xd];
    dVar23 = param_1[0xe];
    dVar24 = param_1[0xf];
    param_3[8] = dVar15 * dVar20 + dVar14 * dVar11 + dVar13 * dVar10 + dVar12 * dVar9 + 0.0;
    param_3[9] = dVar16 * dVar11 + dVar18 * dVar10 + dVar17 * dVar9 + 0.0 + dVar19 * dVar20;
    param_3[10] = dVar5 * dVar9 + 0.0 + dVar1 * dVar10 + dVar2 * dVar11 + dVar6 * dVar20;
    param_3[0xb] = dVar20 * dVar8 + dVar11 * dVar7 + dVar10 * dVar4 + dVar3 * dVar9 + 0.0;
    param_3[0xc] = dVar15 * dVar24 + dVar14 * dVar23 + dVar13 * dVar22 + dVar12 * dVar21 + 0.0;
    param_3[0xd] = dVar16 * dVar23 + dVar18 * dVar22 + dVar17 * dVar21 + 0.0 + dVar19 * dVar24;
    param_3[0xe] = dVar5 * dVar21 + 0.0 + dVar1 * dVar22 + dVar2 * dVar23 + dVar6 * dVar24;
    param_3[0xf] = dVar24 * dVar8 + dVar23 * dVar7 + dVar22 * dVar4 + dVar3 * dVar21 + 0.0;
    return 0;
  }
  pdVar25 = param_1;
  do {
    pdVar26 = pdVar25 + 4;
    *param_3 = pdVar25[3] * param_2[0xc] +
               pdVar25[2] * param_2[8] + pdVar25[1] * param_2[4] + *pdVar25 * *param_2 + 0.0;
    param_3[1] = param_2[0xd] * pdVar25[3] +
                 param_2[9] * pdVar25[2] + param_2[5] * pdVar25[1] + *pdVar25 * param_2[1] + 0.0;
    param_3[2] = param_2[0xe] * pdVar25[3] +
                 param_2[10] * pdVar25[2] + param_2[6] * pdVar25[1] + param_2[2] * *pdVar25 + 0.0;
    param_3[3] = param_2[0xf] * pdVar25[3] +
                 param_2[0xb] * pdVar25[2] + param_2[7] * pdVar25[1] + param_2[3] * *pdVar25 + 0.0;
    pdVar25 = pdVar26;
    param_3 = param_3 + 4;
  } while (pdVar26 != param_1 + 0x10);
  return 0;
}
