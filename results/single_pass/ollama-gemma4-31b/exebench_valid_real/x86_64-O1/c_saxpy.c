#include <stddef.h>

void axpy(double scalar, const double *a, double *b, int n) {
    if (n <= 0 || scalar == 0.0) {
        return;
    }

    int i = 0;
    int remainder = n % 4;

    while (i < remainder) {
        b[i] += scalar * a[i];
        i++;
    }

    while (i <= n - 4) {
        b[i]     += scalar * a[i];
        b[i + 1] += scalar * a[i + 1];
        b[i + 2] += scalar * a[i + 2];
        b[i + 3] += scalar * a[i + 3];
        i += 4;
    }

    while (i < n) {
        b[i] += scalar * a[i];
        i++;
    }
}
