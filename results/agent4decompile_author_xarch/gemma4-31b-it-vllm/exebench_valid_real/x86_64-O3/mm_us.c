#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void mm_us(float *param_1, float *param_2, float *param_3)
{
    float fVar1, fVar2, fVar3, fVar4, fVar5, fVar6, fVar7, fVar8, fVar9, fVar10, fVar11, fVar12, fVar13, fVar14, fVar15, fVar16;
    float fVar17, fVar18, fVar19, fVar20, fVar21, fVar22, fVar23, fVar24, fVar25, fVar26, fVar27, fVar28, fVar29, fVar30, fVar31, fVar32;
    float *pfVar33;
    float *pfVar34;

    if ((0x7e < (uintptr_t)((uintptr_t)param_3 + (0x3f - (uintptr_t)param_2))) &&
        (0x7e < (uintptr_t)((uintptr_t)param_3 + (0x3f - (uintptr_t)param_1)))) {
        fVar17 = param_1[4];
        fVar18 = param_1[5];
        fVar19 = param_1[6];
        fVar20 = param_1[7];
        fVar21 = *param_1;
        fVar22 = param_1[1];
        fVar23 = param_1[2];
        fVar24 = param_1[3];
        fVar25 = param_1[12];
        fVar26 = param_1[13];
        fVar27 = param_1[14];
        fVar28 = param_1[15];
        fVar29 = param_1[8];
        fVar30 = param_1[9];
        fVar31 = param_1[10];
        fVar32 = param_1[11];
        fVar1 = param_2[2];
        fVar2 = *param_2;
        fVar3 = param_2[4];
        fVar4 = param_2[5];
        fVar5 = param_2[8];
        fVar6 = param_2[12];
        fVar7 = param_2[1];
        fVar8 = param_2[9];
        fVar9 = param_2[13];
        fVar10 = param_2[6];
        fVar11 = param_2[10];
        fVar12 = param_2[14];
        fVar13 = param_2[3];
        fVar14 = param_2[7];
        fVar15 = param_2[11];
        fVar16 = param_2[15];

        param_3[0] = fVar2 * fVar21 + fVar3 * fVar22 + fVar5 * fVar23 + fVar6 * fVar24;
        param_3[1] = fVar7 * fVar21 + fVar4 * fVar22 + fVar8 * fVar23 + fVar9 * fVar24;
        param_3[2] = fVar1 * fVar21 + fVar10 * fVar22 + fVar11 * fVar23 + fVar12 * fVar24;
        param_3[3] = fVar13 * fVar21 + fVar14 * fVar22 + fVar15 * fVar23 + fVar16 * fVar24;
        param_3[4] = fVar2 * fVar17 + fVar3 * fVar18 + fVar5 * fVar19 + fVar6 * fVar20;
        param_3[5] = fVar7 * fVar17 + fVar4 * fVar18 + fVar8 * fVar19 + fVar9 * fVar20;
        param_3[6] = fVar1 * fVar17 + fVar10 * fVar18 + fVar11 * fVar19 + fVar12 * fVar20;
        param_3[7] = fVar13 * fVar17 + fVar14 * fVar18 + fVar15 * fVar19 + fVar16 * fVar20;
        param_3[8] = fVar2 * fVar29 + fVar3 * fVar30 + fVar5 * fVar31 + fVar6 * fVar32;
        param_3[9] = fVar7 * fVar29 + fVar4 * fVar30 + fVar8 * fVar31 + fVar9 * fVar32;
        param_3[10] = fVar1 * fVar29 + fVar10 * fVar30 + fVar11 * fVar31 + fVar12 * fVar32;
        param_3[11] = fVar13 * fVar29 + fVar14 * fVar30 + fVar15 * fVar31 + fVar16 * fVar32;
        param_3[12] = fVar2 * fVar25 + fVar3 * fVar26 + fVar5 * fVar27 + fVar6 * fVar28;
        param_3[13] = fVar7 * fVar25 + fVar4 * fVar26 + fVar8 * fVar27 + fVar9 * fVar28;
        param_3[14] = fVar1 * fVar25 + fVar10 * fVar26 + fVar11 * fVar27 + fVar12 * fVar28;
        param_3[15] = fVar13 * fVar25 + fVar14 * fVar26 + fVar15 * fVar27 + fVar16 * fVar28;
        return;
    }
    pfVar33 = param_1;
    do {
        pfVar34 = pfVar33 + 4;
        *param_3 = param_2[12] * pfVar33[3] + param_2[8] * pfVar33[2] + param_2[4] * pfVar33[1] + param_2[0] * pfVar33[0];
        param_3[1] = param_2[13] * pfVar33[3] + param_2[9] * pfVar33[2] + param_2[5] * pfVar33[1] + param_2[1] * pfVar33[0];
        param_3[2] = param_2[14] * pfVar33[3] + param_2[10] * pfVar33[2] + param_2[6] * pfVar33[1] + param_2[2] * pfVar33[0];
        param_3[3] = param_2[15] * pfVar33[3] + param_2[11] * pfVar33[2] + param_2[7] * pfVar33[1] + param_2[3] * pfVar33[0];
        pfVar33 = pfVar34;
        param_3 = param_3 + 4;
    } while (pfVar34 != param_1 + 16);
}
