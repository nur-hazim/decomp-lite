#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static float DAT_00102000 = 0.0f;
static float _DAT_00102004 = 1.0f;
static double DAT_00102008 = 0.0;

float diff_stat_reg1_reg2(float param_1, float param_2, float param_3, float param_4, float param_5,
                          long param_6, long param_7, int param_8, int param_9)
{
    int iVar1;
    int iVar2;
    long lVar3;
    int iVar4;
    long lVar5;
    int iVar6;
    long lVar7;
    float fVar8;
    float fVar9;
    float fVar10;

    if (param_8 < 0x65) {
        return DAT_00102000;
    }
    fVar10 = 0.0f;
    fVar8 = 0.0f;
    iVar4 = 0x32;
    lVar5 = (long)(param_8 * 0x32) * 4 + 200;
    do {
        if (((100 < param_9) &&
            (iVar2 = (int)((double)((float)iVar4 * param_1 + param_2) + DAT_00102008) + iVar4,
            -1 < iVar2)) && (iVar2 < param_8)) {
            iVar6 = (int)((double)((float)iVar4 * param_3 + param_4) + DAT_00102008);
            iVar1 = iVar6 + 0x32;
            iVar6 = iVar6 + param_9 + -0x32;
            iVar2 = param_8 * iVar1 + iVar2;
            lVar3 = lVar5;
            do {
                while (((*(int *)(param_6 + lVar3) == 1 && (-1 < iVar1)) &&
                       ((iVar1 < param_9 && (lVar7 = (long)iVar2, *(int *)(param_6 + lVar7 * 4) == 2))))) {
                    iVar1 = iVar1 + 1;
                    iVar2 = iVar2 + param_8;
                    fVar10 = fVar10 + _DAT_00102004;
                    fVar9 = *(float *)(param_7 + lVar7 * 4) * param_5 - *(float *)(param_7 + lVar3);
                    lVar3 = lVar3 + (long)param_8 * 4;
                    fVar8 = fVar8 + fVar9 * fVar9;
                    if (iVar6 == iVar1) goto LAB_00101278;
                }
                iVar1 = iVar1 + 1;
                iVar2 = iVar2 + param_8;
                lVar3 = lVar3 + (long)param_8 * 4;
            } while (iVar6 != iVar1);
        }
LAB_00101278:
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 4;
        if (param_8 + -0x32 == iVar4) {
            if (0.0f < fVar10) {
                return fVar8 / fVar10;
            }
            return DAT_00102000;
        }
    } while (1);
}
