#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void rmRGBtoHSV(float rr, float gg, float bb, float *hh, float *ss, float *vv)
{
    double r = (double)rr;
    double g = (double)gg;
    double b = (double)bb;
    double max = r;
    double min = r;

    if (g > max) max = g;
    if (b > max) max = b;
    if (g < min) min = g;
    if (b < min) min = b;

    double delta = max - min;
    double h = 0.0;
    double s = 0.0;
    double v = max;

    if (max != 0.0) {
        s = delta / max;
        if (delta != 0.0) {
            if (max == r) {
                h = (g - b) / delta;
            } else if (max == g) {
                h = ((b - r) / delta) + 2.0;
            } else {
                h = ((r - g) / delta) + 4.0;
            }
            h *= 60.0;
            if (h < 0.0) {
                h += 360.0;
            }
        }
    }

    *hh = (float)(h / 360.0);
    *ss = (float)s;
    *vv = (float)v;
}
