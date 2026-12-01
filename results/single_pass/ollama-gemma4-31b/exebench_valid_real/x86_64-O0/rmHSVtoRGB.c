#include <stddef.h>

void calculate_interpolated_values(float *out1, float *out2, float *out3, float a, float b, float c) {
    float res1 = 0.0f;
    float res2 = 0.0f;
    float res3 = 0.0f;

    if (c == 0.0f) {
        res1 = 0.0f;
        res2 = 0.0f;
        res3 = 0.0f;
    } else if (b == 0.0f) {
        res1 = c;
        res2 = c;
        res3 = c;
    } else {
        float scaled_a = a * 6.0f;
        if (scaled_a >= 6.0f) {
            scaled_a = 0.0f;
        }

        int index = (int)scaled_a;
        float frac = scaled_a - (float)index;

        float v0 = (float)((1.0 - (double)b) * (double)c);
        float v1 = (float)((1.0 - (double)(b * frac)) * (double)c);
        float v2 = (float)((1.0 - (1.0 - (double)frac) * (double)b) * (double)c);

        switch (index) {
            case 0:
                res1 = c;
                res2 = v2;
                res3 = v0;
                break;
            case 1:
                res1 = v1;
                res2 = c;
                res3 = v0;
                break;
            case 2:
                res1 = v0;
                res2 = c;
                res3 = v2;
                break;
            case 3:
                res1 = v0;
                res2 = v1;
                res3 = c;
                break;
            case 4:
                res1 = v2;
                res2 = v0;
                res3 = c;
                break;
            case 5:
                res1 = c;
                res2 = v0;
                res3 = v1;
                break;
            default:
                break;
        }
    }

    if (out1) *out1 = res1;
    if (out2) *out2 = res2;
    if (out3) *out3 = res3;
}
