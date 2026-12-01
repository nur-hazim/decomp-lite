#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static float DAT_00102000 = 0.0f;
static float DAT_00102004 = 0.0f;
static float DAT_00102008 = 0.0f;
static float DAT_0010200c = 60.0f;
static float DAT_00102010 = 360.0f;

void RGBtoHSV(float param_1, float param_2, float param_3, float *param_4, float *param_5, float *param_6)
{
    float fVar1;
    float fVar2;

    fVar1 = param_3;
    if (param_3 <= param_2) {
        if (param_1 < param_3) {
            fVar1 = param_2;
            fVar2 = param_1;
            if (param_3 < param_2) goto LAB_00101118;
            *param_6 = param_3;
            if (param_3 == 0.0f) goto LAB_00101200;
            fVar2 = param_3 - param_1;
            *param_5 = fVar2 / param_3;
            fVar1 = param_3;
        }
        else {
            fVar1 = (param_3 < param_2) ? param_3 : param_2;
            fVar2 = param_3;
LAB_00101118:
            if (fVar1 < param_1) goto LAB_0010111d;
LAB_0010117b:
            *param_6 = fVar1;
            if (fVar1 == 0.0f) {
LAB_00101200:
                fVar1 = DAT_00102000;
                *param_5 = 0.0f;
                *param_4 = fVar1;
                return;
            }
            fVar2 = fVar1 - fVar2;
            *param_5 = fVar2 / fVar1;
            if (fVar1 == param_1) goto LAB_00101142;
        }
        if (param_2 == fVar1) {
            fVar2 = DAT_00102004 + (param_3 - param_1) / fVar2;
        }
        else {
            fVar2 = (param_1 - param_2) / fVar2 + DAT_00102008;
        }
    }
    else {
        fVar2 = param_2;
        if (param_2 <= param_1) goto LAB_00101118;
        fVar2 = param_1;
        if (param_1 <= param_3) goto LAB_0010117b;
LAB_0010111d:
        *param_6 = param_1;
        if (param_1 == 0.0f) goto LAB_00101200;
        fVar2 = param_1 - fVar2;
        *param_5 = fVar2 / param_1;
LAB_00101142:
        fVar2 = (param_2 - param_3) / fVar2;
    }
    fVar2 = fVar2 * DAT_0010200c;
    if (fVar2 < 0.0f) {
        fVar2 = fVar2 + DAT_00102010;
    }
    *param_4 = fVar2;
    return;
}
