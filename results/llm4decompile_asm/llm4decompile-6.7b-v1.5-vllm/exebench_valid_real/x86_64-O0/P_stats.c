void sub_116e(float *x, int *n, int *m, int *k, float *max, int *max_i, int *y)
{
    int i, cnt = 0;

    *n = 0;
    *max_i = 0;
    *max = 0.0f;
    *m = 0;
    *k = 0;

    for (i = 0; i < 24; i++) {
        if (x[i] > 0.0f) {
            (*n)++;
            if (x[i] > *max) {
                *max = x[i];
                *max_i = i;
            }
        }
    }

    for (i = 0; i < 24; i++) {
        y[i] = 0;
        if (x[i] > 0.0f) {
            cnt++;
            y[i] = 1;
        } else {
            if (cnt > *m) {
                *m = cnt;
                *k = i - *m;
            }
            cnt = 0;
        }
    }

    if (cnt > *m) {
        *m = cnt;
        *k = i - *m;
    }
}
