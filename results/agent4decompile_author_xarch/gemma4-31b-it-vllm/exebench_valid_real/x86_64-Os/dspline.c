#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

extern double DAT_00102000;
extern double DAT_00102008;
extern double DAT_00102010;
extern double DAT_00102018;
extern double DAT_00102020;
extern double DAT_00102028;

void __stack_chk_fail(void);

undefined8
dspline(double param_1, double param_2, double *param_3, double *param_4, int param_5, int param_6,
        int param_7, double *param_8)
{
    double dVar1;
    double dVar2;
    double dVar3;
    undefined8 uVar4;
    long lVar5;
    long in_FS_OFFSET = 0; 
    double dVar6;
    double dVar7;
    double dVar8;
    double adStack_3ea0[2002];
    long local_10;

    local_10 = *(long *)(in_FS_OFFSET + 0x28);
    uVar4 = 1;
    if (param_5 < 0x7d1) {
        if (param_6 == 2) {
            param_8[0] = 0.0;
        }
        else {
            uVar4 = 2;
            if (param_6 != 1) goto LAB_0010134f;
            param_8[0] = DAT_00102008;
            param_1 = (DAT_00102010 / (param_3[1] - param_3[0])) *
                      ((param_4[1] - param_4[0]) / (param_3[1] - param_3[0]) - param_1);
        }
        dVar3 = DAT_00102028;
        dVar2 = DAT_00102020;
        dVar6 = DAT_00102018;
        adStack_3ea0[2] = param_1;
        for (lVar5 = 2; (int)lVar5 < param_5; lVar5 = lVar5 + 1) {
            dVar7 = (param_3[lVar5 - 1] - param_3[lVar5 - 2]) / (param_3[lVar5] - param_3[lVar5 - 2]);
            dVar1 = adStack_3ea0[lVar5];
            dVar8 = param_8[lVar5 - 2] * dVar7 + dVar6;
            param_8[lVar5 - 1] = (dVar7 - dVar2) / dVar8;
            adStack_3ea0[lVar5 + 1] =
                ((((param_4[lVar5] - param_4[lVar5 - 1]) / (param_3[lVar5] - param_3[lVar5 - 1]) -
                  (param_4[lVar5 - 1] - param_4[lVar5 - 2]) /
                  (param_3[lVar5 - 1] - param_3[lVar5 - 2])) * dVar3) /
                (param_3[lVar5] - param_3[lVar5 - 2]) - dVar7 * dVar1) / dVar8;
        }
        if (param_7 == 2) {
            dVar6 = 0.0;
        }
        else {
            uVar4 = 3;
            if (param_7 != 1) goto LAB_0010134f;
            param_2 = (param_2 -
                      (param_4[param_5 - 1] - param_4[param_5 - 2]) /
                      (param_3[param_5 - 1] - param_3[param_5 - 2])) *
                      (DAT_00102010 / (param_3[param_5 - 1] - param_3[param_5 - 2]));
            dVar6 = DAT_00102000;
        }
        param_8[param_5 - 1] =
            (param_2 - adStack_3ea0[param_5 - 2 + 2] * dVar6) /
            (dVar6 * param_8[param_5 - 2] + DAT_00102020);
        for (lVar5 = (long)(param_5 - 1); 0 < (int)lVar5; lVar5 = lVar5 - 1) {
            param_8[lVar5 - 1] =
                param_8[lVar5 - 1] * param_8[lVar5] + adStack_3ea0[lVar5 + 1];
        }
        uVar4 = 0;
    }
LAB_0010134f:
    if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
    }
    return uVar4;
}
