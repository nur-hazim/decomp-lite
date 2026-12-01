void func0(double *a, double x, int n, int *lo, int *hi) {
    int m, cond, step;
    *lo = 0;
    *hi = n - 1;
    if (n == 0)
        return;
    else if (x <= a[0]) {
        *lo = -1;
        *hi = 0;
        return;
    } else if (x >= a[n - 1]) {
        *lo = n - 1;
        *hi = n;
        return;
    }
    step = 1;
    for (m = (n >> 1); m > 0; m = m >> 1) {
        if (x > a[*hi - 1]) {
            *lo = *hi;
            step = m;
        } else {
            *hi -= step;
        }
    }
    if (step == 0) {
        *lo = 0;
        *hi = n - 1;
        return;
    }
    if (*hi == 0)
        *hi = n - 1;
}
