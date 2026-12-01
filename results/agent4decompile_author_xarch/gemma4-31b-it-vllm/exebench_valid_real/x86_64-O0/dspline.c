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
    undefined8 uVar1;
    uintptr_t in_FS_OFFSET = 0; 
    double dVar2;
    double dVar3;
    int local_3ec4;
    int local_3ec0;
    double local_3eb8;
    double local_3eb0;
    double local_3e98[2001];
    long local_10;

    local_10 = *(long *)(in_FS_OFFSET + 0x28);
    if (param_5 < 0x7d1) {
        if (param_6 == 2) {
            param_8[0] = 0;
            local_3e98[0] = param_1;
        }
        else {
            if (param_6 != 1) {
                uVar1 = 2;
                goto LAB_00101819;
            }
            param_8[0] = DAT_00102000;
            local_3e98[0] =
                ((param_4[1] - param_4[0]) / (param_3[1] - param_3[0]) - param_1) *
                (DAT_00102008 / (param_3[1] - param_3[0]));
        }
        for (local_3ec4 = 2; local_3ec4 <= param_5 - 1; local_3ec4 = local_3ec4 + 1) {
            dVar2 = (param_3[local_3ec4 - 1] - param_3[local_3ec4 - 2]) /
                    (param_3[local_3ec4] - param_3[local_3ec4 - 2]);
            dVar3 = DAT_00102010 + param_8[local_3ec4 - 2] * dVar2;
            param_8[local_3ec4 - 1] = (dVar2 - DAT_00102018) / dVar3;
            local_3e98[local_3ec4 - 1] =
                ((DAT_00102020 *
                ((param_4[local_3ec4] - param_4[local_3ec4 - 1]) /
                (param_3[local_3ec4] - param_3[local_3ec4 - 1]) -
                (param_4[local_3ec4 - 1] - param_4[local_3ec4 - 2]) /
                (param_3[local_3ec4 - 1] - param_3[local_3ec4 - 2]))) /
                (param_3[local_3ec4] - param_3[local_3ec4 - 2]) -
                local_3e98[local_3ec4 - 2] * dVar2) / dVar3;
        }
        if (param_7 == 2) {
            local_3eb8 = 0.0;
            local_3eb0 = param_2;
        }
        else {
            if (param_7 != 1) {
                uVar1 = 3;
                goto LAB_00101819;
            }
            local_3eb8 = DAT_00102028;
            local_3eb0 = (param_2 -
                          (param_4[param_5 - 1] - param_4[param_5 - 2]) /
                          (param_3[param_5 - 1] - param_3[param_5 - 2])) *
                          (DAT_00102008 / (param_3[param_5 - 1] - param_3[param_5 - 2]));
        }
        param_8[param_5 - 1] =
            (local_3eb0 - local_3e98[param_5 - 2] * local_3eb8) /
            (DAT_00102018 + param_8[param_5 - 2] * local_3eb8);
        while (local_3ec0 = param_5 - 1, 0 < local_3ec0) {
            param_8[local_3ec0 - 1] =
                local_3e98[param_5 - 2] +
                param_8[local_3ec0 - 1] * param_8[local_3ec0];
            param_5 = local_3ec0;
        }
        uVar1 = 0;
    }
    else {
        uVar1 = 1;
    }
LAB_00101819:
    if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
    }
    return uVar1;
}
