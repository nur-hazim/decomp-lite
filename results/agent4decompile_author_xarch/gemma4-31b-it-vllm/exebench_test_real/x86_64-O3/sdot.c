#include <stdio.h>
#include <stdlib.h>

float sdot(long n, float *sx, long incx, float *sy, long incy) {
    if (n <= 0) {
        return 0.0f;
    }

    float sum = 0.0f;
    float *px = sx;
    float *py = sy;

    if (incx == 1 && incy == 1) {
        long i = 0;
        while (i <= n - 4) {
            sum += px[i] * py[i];
            sum += px[i + 1] * py[i + 1];
            sum += px[i + 2] * py[i + 2];
            sum += px[i + 3] * py[i + 3];
            i += 4;
        }
        while (i < n) {
            sum += px[i] * py[i];
            i++;
        }
        return sum;
    } else {
        long i = 0;
        while (i < n) {
            sum += (*px) * (*py);
            px += incx;
            py += incy;
            i++;
        }
        return sum;
    }
}
