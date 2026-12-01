 void sub_116e(float *x, int *n, int *i, int *j, float *max, int *k, int *mask) {
    int i_1;
    int n_1;
    n_1 = 0;
    *n = 0;
    *k = 0;
    *max = 0.0f;
    *i = 0;
    *j = 0;
    for (i_1 = 0; i_1 <= 23; i_1++) {
        if (x[i_1] > 0.0f) {
            (*n)++;
            if (x[i_1] > *max) {
                *max = x[i_1];
                *k = i_1;
            }
        }
    }
    for (i_1 = 0; i_1 <= 23; i_1++) {
        mask[i_1] = 0;
        if (x[i_1] > 0.0f) {
            n_1++;
            mask[i_1] = 1;
        } else {
            if (n_1 > *i) {
                *i = n_1;
                *j = i_1 - *i;
            }
            n_1 = 0;
        }
    }
    if (n_1 > *i) {
        *i = n_1;
        *j = i_1 - *i;
    }
}
