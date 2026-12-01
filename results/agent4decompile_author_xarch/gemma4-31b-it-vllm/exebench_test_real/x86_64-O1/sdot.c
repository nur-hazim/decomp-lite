#include <stdio.h>
#include <stdlib.h>

float sdot(long n, float *sx, long incx, float *sy, long incy)
{
    if (n < 1) {
        return 0.0f;
    }

    float sum = 0.0f;
    if (incx != 1 || incy != 1) {
        float *px = sx;
        float *py = sy;
        if (incx < 0) {
            px = sx + (n - 1) * (-incx);
        }
        if (incy < 0) {
            py = sy + (n - 1) * (-incy);
        }
        for (long i = 0; i < n; i++) {
            sum += (*px) * (*py);
            px += incx;
            py += incy;
        }
    } else {
        for (long i = 0; i < n; i++) {
            sum += sx[i] * sy[i];
        }
    }
    return sum;
}
