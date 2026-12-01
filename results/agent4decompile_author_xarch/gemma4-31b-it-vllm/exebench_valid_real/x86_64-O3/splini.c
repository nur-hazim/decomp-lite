#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static double DAT_00102000 = 1.0;
static double DAT_00102008 = 1.0;
static double DAT_00102010 = 1.0;
static double DAT_00102018 = 1.0;

void splini(double param_1, double *param_2, double *param_3, double *param_4, int param_5,
            double *param_6)
{
    double dVar1;
    int iVar2;
    long lVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    double dVar7;
    double dVar8;
    double dVar9;
    double dVar10;

    if ((1 < param_5) && (*param_2 < param_1)) {
        dVar7 = *param_4;
        dVar6 = *param_3;
        dVar8 = 0.0;
        lVar3 = 1;
        dVar5 = *param_2;
        do {
            dVar1 = param_2[lVar3];
            iVar2 = (int)lVar3;
            dVar10 = param_1;
            if ((iVar2 < param_5 - 1) && (dVar1 <= param_1)) {
                dVar10 = dVar1;
            }
            dVar9 = dVar1 - dVar5;
            dVar4 = (dVar1 - dVar10) / dVar9;
            dVar5 = (dVar10 - dVar5) / dVar9;
            dVar4 = dVar4 * dVar4;
            dVar10 = (DAT_00102000 - dVar4) * dVar6;
            dVar6 = param_3[lVar3];
            dVar5 = dVar5 * dVar5;
            dVar4 = (dVar4 * DAT_00102008 - (dVar4 * dVar4 + DAT_00102000) * DAT_00102010) * dVar7;
            dVar7 = param_4[lVar3];
            lVar3 = lVar3 + 1;
            dVar8 = dVar8 + ((((dVar5 * dVar5 * DAT_00102010 - dVar5 * DAT_00102008) * dVar7 + dVar4) *
                            dVar9 * dVar9) / DAT_00102018 +
                            dVar5 * dVar6 * DAT_00102008 + dVar10 * DAT_00102008) * dVar9;
            dVar5 = dVar1;
        } while (iVar2 + 1 < param_5 && dVar1 < param_1);
        *param_6 = dVar8;
        return;
    }
    *param_6 = 0.0;
    return;
}
