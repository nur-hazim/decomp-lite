#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint64_t ulong;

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
    ulong uVar5;
    long lVar6;
    double *pdVar7;
    int iVar8;
    long in_FS_OFFSET = 0; 
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    double adStack_3ea0[2002];
    long local_10;

    local_10 = *(long *)(in_FS_OFFSET + 0x28);
    uVar4 = 1;
    if (param_5 < 0x7d1) {
        if (param_6 == 2) {
            *param_8 = 0.0;
        }
        else {
            uVar4 = 2;
            if (param_6 != 1) goto LAB_0010136e;
            *param_8 = DAT_00102008;
            param_1 = (DAT_00102010 / (param_3[1] - *param_3)) *
                      ((param_4[1] - *param_4) / (param_3[1] - *param_3) - param_1);
        }
        dVar3 = DAT_00102028;
        dVar2 = DAT_00102020;
        dVar9 = DAT_00102018;
        adStack_3ea0[1] = param_1;
        if (2 < param_5) {
            dVar11 = *param_8;
            uVar5 = 0;
            pdVar7 = param_3;
            do {
                dVar10 = (pdVar7[1] - *pdVar7) / (pdVar7[2] - *pdVar7);
                dVar12 = dVar11 * dVar10 + dVar9;
                dVar11 = (dVar10 - dVar2) / dVar12;
                param_8[uVar5 + 1] = dVar11;
                dVar1 = pdVar7[1];
                param_1 = ((((param_4[uVar5 + 2] - param_4[uVar5 + 1]) / (pdVar7[2] - dVar1) -
                            (param_4[uVar5 + 1] - param_4[uVar5]) / (dVar1 - *pdVar7)) * dVar3) /
                           (pdVar7[2] - *pdVar7) - dVar10 * param_1) / dVar12;
                adStack_3ea0[uVar5 + 2] = param_1;
                uVar5 = uVar5 + 1;
                pdVar7 = pdVar7 + 1;
            } while (param_5 - 2 != uVar5);
        }
        if (param_7 == 2) {
            dVar9 = 0.0;
        }
        else {
            uVar4 = 3;
            if (param_7 != 1) goto LAB_0010136e;
            param_2 = (param_2 -
                      (param_4[(long)param_5 + -1] - param_4[(long)param_5 + -2]) /
                      (param_3[(long)param_5 + -1] - param_3[(long)param_5 + -2])) *
                      (DAT_00102010 / (param_3[(long)param_5 + -1] - param_3[(long)param_5 + -2]));
            dVar9 = DAT_00102000;
        }
        iVar8 = param_5 + -1;
        dVar9 = (param_2 - adStack_3ea0[(long)(param_5 + -2) + 1] * dVar9) /
                (dVar9 * param_8[(long)param_5 + -2] + DAT_00102020);
        param_8[(long)param_5 + -1] = dVar9;
        lVar6 = (long)iVar8;
        while (0 < iVar8) {
            dVar9 = dVar9 * param_8[lVar6 + -1] + adStack_3ea0[lVar6];
            param_8[lVar6 + -1] = dVar9;
            lVar6 = lVar6 + -1;
            iVar8 = (int)lVar6;
        }
        uVar4 = 0;
    }
LAB_0010136e:
    if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
        adStack_3ea0[0] = 5.20559916099483e-318;
        __stack_chk_fail();
    }
    return uVar4;
}
