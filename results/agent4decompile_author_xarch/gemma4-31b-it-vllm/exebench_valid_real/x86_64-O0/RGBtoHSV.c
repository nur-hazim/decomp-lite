#include <stdio.h>

void RGBtoHSV(float r, float g, float b, float *h, float *s, float *v)
{
    float min_val, max_val, delta;

    max_val = r;
    if (g > max_val) max_val = g;
    if (b > max_val) max_val = b;

    min_val = r;
    if (g < min_val) min_val = g;
    if (b < min_val) min_val = b;

    *v = max_val;
    delta = max_val - min_val;

    if (max_val == 0.0f) {
        *s = 0.0f;
        *h = 0.0f;
    } else {
        *s = delta / max_val;

        if (delta == 0.0f) {
            *h = 0.0f;
        } else {
            if (r == max_val) {
                *h = (g - b) / delta;
            } else if (g == max_val) {
                *h = 2.0f + (b - r) / delta;
            } else {
                *h = 4.0f + (r - g) / delta;
            }
            *h *= 60.0f;
            if (*h < 0.0f) {
                *h += 360.0f;
            }
        }
    }
}
