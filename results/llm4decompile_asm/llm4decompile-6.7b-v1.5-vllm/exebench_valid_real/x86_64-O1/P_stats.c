void sub_112e(float *x, int *n, int *m, int *k, float *max, int *max_i, int *y)
{
    int i, j;
    *n = 0;
    *max = 0.0;
    *max_i = 0;
    *m = 0;
    *k = 0;
    for (i = 0; i < 24; i++) {
        if (x[i] > 0.0) {
            *n = *n + 1;
            if (x[i] > *max) {
                *max = x[i];
                *max_i = i;
            }
        }
    }
    j = 0;
    for (i = 0; i < 24; i++) {
        y[i] = 0;
        if (x[i] > 0.0) {
            j++;
            y[i] = 1;
        }
        if (j > *m) {
            *m = j;
            *k = i - j;
        }
    }
    if (j > *m) {
        *m = j;
        *k = i - j;
    }
}
