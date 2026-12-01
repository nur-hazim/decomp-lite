#include <stdint.h>

void calculate_interpolated_values(float *out1, float *out2, float *out3, float a, float b, float c) {
    extern const float SCALE_FACTOR;
    extern const float THRESHOLD_VALUE;

    if (c == 0.0f) {
        *out1 = 0.0f;
        *out2 = 0.0f;
        *out3 = 0.0f;
        return;
    }

    if (b == 0.0f) {
        *out1 = c;
        *out2 = c;
        *out3 = c;
        return;
    }

    float a_scaled = a * SCALE_FACTOR;
    if (a_scaled >= THRESHOLD_VALUE) {
        float res = (1.0f - b) * c;
        *out1 = c;
        *out2 = res;
        *out3 = res;
        return;
    }

    int index = (int)a_scaled;
    if (index > 5) {
        *out1 = 0.0f;
        *out2 = 0.0f;
        *out3 = 0.0f;
        return;
    }

    float frac = a_scaled - (float)index;
    float v1 = (1.0f - frac * b) * c;
    float res2 = (1.0f - b) * c;
    float v3 = (1.0f - (1.0f - frac) * b) * c;

    switch (index) {
        case 0:
            *out1 = c;
            *out2 = res2;
            *out3 = v1;
            break;
        case 1:
            *out1 = res2;
            *out2 = c;
            *out3 = v3;
            break;
        case 2:
            *out1 = res2;
            *out2 = v1;
            *out3 = c;
            break;
        case 3:
            *out1 = v3;
            *out2 = res2;
            *out3 = c;
            break;
        case 4:
            *out1 = c;
            *out2 = v3;
            *out3 = res2;
            break;
        default:
            *out1 = 0.0f;
            *out2 = 0.0f;
            *out3 = 0.0f;
            break;
    }
}
