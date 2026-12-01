#include <stdio.h>

static const float DAT_00102000 = 0.70710678118f;
static const float DAT_00102004 = 0.70710678118f;
static const float DAT_00102008 = 0.70710678118f;

void dctsub4(int n, float *a)
{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    int shift_n;

    fVar2 = DAT_00102000;
    shift_n = n >> 1;

    if (shift_n == 2) {
        fVar3 = DAT_00102004 * DAT_00102000;
        fVar4 = DAT_00102008 * DAT_00102000;
        fVar1 = a[1];
        a[1] = a[3] * fVar4 + a[1] * fVar3;
        a[3] = fVar1 * fVar4 - a[3] * fVar3;
    }
    
    a[shift_n] = a[shift_n] * fVar2;
}
