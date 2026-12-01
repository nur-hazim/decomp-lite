 int sub_116e(float *a, int *n, int *n_max, float *x, float *y) {
    if (*n == 1) {
        *a = *x;
        return 1;
    }
    if (*n > *n_max) {
        *a = *x;
        *n_max = *n;
        y[*n - 1] = *x;
        return 1;
    }
    if (*n > 1) {
        *a = y[*n - 1];
        return 0;
    }
    return 0;
}
