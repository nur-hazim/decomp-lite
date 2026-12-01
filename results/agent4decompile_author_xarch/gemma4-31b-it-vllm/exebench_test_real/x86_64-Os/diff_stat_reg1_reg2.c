#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static double DAT_00102008 = 0.5;
static float DAT_00102004 = 1.0f;
static float DAT_00102000 = 0.0f;

float diff_stat_reg1_reg2(float param_1, float param_2, float param_3, float param_4, float param_5,
                          long param_6, long param_7, int param_8, int param_9)
{
    int iVar1;
    int iVar2;
    long lVar3;
    int iVar4;
    int iVar5;
    long lVar6;
    int iVar7;
    int iVar8;
    float fVar9;
    float fVar10;
    float fVar11;

    fVar10 = 0.0f;
    fVar11 = 0.0f;
    lVar3 = (long)(param_8 * 0x32) * 4 + 200;
    for (iVar1 = 0x32; iVar1 < param_8 - 0x32; iVar1 = iVar1 + 1) {
        iVar7 = (int)((double)((float)iVar1 * param_3 + param_4) + DAT_00102008);
        iVar5 = (int)((double)((float)iVar1 * param_1 + param_2) + DAT_00102008) + iVar1;
        iVar2 = (iVar7 + 0x32) * param_8 + iVar5;
        lVar6 = lVar3;
        for (iVar4 = 0x32; iVar4 < param_9 - 0x32; iVar4 = iVar4 + 1) {
            if ((((*(int *)(param_6 + lVar6) == 1) && (-1 < iVar5)) && (iVar5 < param_8)) &&
                (((iVar8 = iVar4 + iVar7, -1 < iVar8 && (iVar8 < param_9)) &&
                  (*(int *)(param_6 + (long)iVar2 * 4) == 2)))) {
                fVar10 = fVar10 + DAT_00102004;
                fVar9 = *(float *)(param_7 + (long)iVar2 * 4) * param_5 - *(float *)(param_7 + lVar6);
                fVar11 = fVar11 + fVar9 * fVar9;
            }
            iVar2 = iVar2 + param_8;
            lVar6 = lVar6 + (long)param_8 * 4;
        }
        lVar3 = lVar3 + 4;
    }
    fVar9 = DAT_00102000;
    if (0.0f < fVar10) {
        fVar9 = fVar11 / fVar10;
    }
    return fVar9;
}
