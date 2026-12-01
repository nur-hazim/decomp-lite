#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static double DAT_00102000 = 1.0;
static double DAT_00102008 = 0.3333333333333333;
static double DAT_00102010 = 0.5;
static double DAT_00102018 = 1.0;

void splini(double param_1, double *param_2, long param_3, long param_4, int param_5,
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

    if ((param_5 < 2) || (param_1 <= *param_2)) {
        dVar7 = 0.0;
    }
    else {
        lVar3 = 1;
        dVar7 = 0.0;
        dVar5 = *param_2;
        do {
            iVar2 = (int)lVar3;
            dVar4 = param_1;
            if ((iVar2 < param_5 - 1) && (param_2[lVar3] <= param_1)) {
                dVar4 = param_2[lVar3];
            }
            dVar1 = param_2[lVar3];
            dVar6 = dVar1 - dVar5;
            dVar8 = (dVar1 - dVar4) / dVar6;
            dVar5 = (dVar4 - dVar5) / dVar6;
            dVar8 = dVar8 * dVar8;
            dVar5 = dVar5 * dVar5;
            dVar7 = dVar7 + ((((dVar5 * dVar5 * DAT_00102008 - dVar5 * DAT_00102010) *
                               *(double *)(param_4 + lVar3 * 8) +
                               (dVar8 * DAT_00102010 - (dVar8 * dVar8 + DAT_00102000) * DAT_00102008) *
                               *(double *)(param_4 + -8 + lVar3 * 8)) * dVar6 * dVar6) / DAT_00102018 +
                              (DAT_00102000 - dVar8) * *(double *)(param_3 + -8 + lVar3 * 8) * DAT_00102010
                              + dVar5 * *(double *)(param_3 + lVar3 * 8) * DAT_00102010) * dVar6;
            lVar3 = lVar3 + 1;
            dVar5 = dVar1;
        } while (iVar2 + 1 < param_5 && dVar1 < param_1);
    }
    *param_6 = dVar7;
}
