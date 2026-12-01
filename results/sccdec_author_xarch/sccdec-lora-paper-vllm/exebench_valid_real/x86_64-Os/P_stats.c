 void sub_112c(float *x, int *n_pos, int *n_neg, int *n_zero, float *max, int *max_i, int *sign) {
    int i;
    *n_pos = 0;
    *n_neg = 0;
    *n_zero = 0;
    *max = 0.0;
    *max_i = 0;
    for (i = 0; i < 24; i++) {
        if (x[i] > 0.0) {
            (*n_pos)++;
            if (x[i] > *max) {
                *max = x[i];
                *max_i = i;
            }
        }
    }
    for (i = 0; i < 24; i++) {
        sign[i] = (x[i] > 0.0) ? 1 : 0;
        if (x[i] < 0.0) {
            (*n_neg)++;
        }
        if (*n_neg > *n_pos) {
            *n_pos = *n_neg;
            *n_zero = i - *n_pos;
        }
    }
    if (*n_neg > *n_pos) {
        *n_pos = *n_neg;
        *n_zero = 24 - *n_pos;
    }
}
