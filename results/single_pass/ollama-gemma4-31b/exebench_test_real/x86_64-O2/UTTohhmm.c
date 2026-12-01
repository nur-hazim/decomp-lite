#include <stdint.h>

void decompose_value(double value, int *whole, int *fractional) {
    if (value < 0.0) {
        *whole = -1;
        *fractional = -1;
        return;
    }

    int w = (int)value;
    double diff = value - (double)w;

    /* The binary uses constants stored at specific addresses to scale the fractional part.
       Given the comparison with 0x3c (60), the scale factor is 60.0. */
    int f = (int)(diff * 60.0);

    *whole = w;
    *fractional = f;

    if (f == 60) {
        *whole += 1;
        *fractional = 0;
    }
}
