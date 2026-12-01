#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static double DAT_00102000 = 0.0;
static double DAT_00102004 = 1.0;
static double DAT_00102008 = 0.5;

float diff_stat_reg1_reg2(float param_1, float param_2, float param_3, float param_4, float param_5,
                          long param_6, long param_7, int param_8, int param_9)
{
    int iVar1;
    int iVar2;
    long lVar3;
    int iVar4;
    long lVar5;
    int iVar6;
    int iVar7;
    long lVar8;
    float fVar9;
    float fVar10;
    float fVar11;

    if (100 < param_8) {
        fVar11 = 0.0f;
        fVar9 = 0.0f;
        iVar4 = 0x32;
        lVar5 = (long)(param_8 * 0x32) * 4 + 200;
        do {
            iVar6 = (int)((double)((float)iVar4 * param_3 + param_4) + DAT_00102008);
            if (100 < param_9) {
                iVar1 = iVar6 + 0x32;
                iVar7 = (int)((double)((float)iVar4 * param_1 + param_2) + DAT_00102008) + iVar4;
                iVar6 = iVar6 + param_9 - 0x32;
                iVar2 = iVar1 * param_8 + iVar7;
                lVar3 = lVar5;
                do {
                    while ((((*(int *)(param_6 + lVar3) != 1 || (iVar7 < 0)) || (param_8 <= iVar7)) ||
                           (((iVar1 < 0 || (param_9 <= iVar1)) ||
                             (lVar8 = (long)iVar2, *(int *)(param_6 + lVar8 * 4) != 2))))) {
                        iVar1 = iVar1 + 1;
                        iVar2 = iVar2 + param_8;
                        lVar3 = lVar3 + (long)param_8 * 4;
                        if (iVar1 == iVar6) goto LAB_00101294;
                    }
                    iVar1 = iVar1 + 1;
                    fVar11 = fVar11 + (float)DAT_00102004;
                    iVar2 = iVar2 + param_8;
                    fVar10 = *(float *)(param_7 + lVar8 * 4) * param_5 - *(float *)(param_7 + lVar3);
                    lVar3 = lVar3 + (long)param_8 * 4;
                    fVar9 = fVar9 + fVar10 * fVar10;
                } while (iVar1 != iVar6);
            }
LAB_00101294:
            iVar4 = iVar4 + 1;
            lVar5 = lVar5 + 4;
        } while (iVar4 != param_8 - 0x32);
        if (0.0f < fVar11) {
            return fVar9 / fVar11;
        }
    }
    return (float)DAT_00102000;
}
