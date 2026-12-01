 void sub_112e(float *x, int *n, int *n_max, int *n_min, float *x_max, int *i_max, int *mask) {
    int i;
    *n = 0;
    *x_max = 0.0;
    *i_max = 0;
    *n_max = 0;
    *n_min = 0;
    for (i = 0; i < 24; i++) {
        if (x[i] > 0.0) {
            (*n)++;
            if (x[i] > *x_max) {
                *x_max = x[i];
                *i_max = i;
            }
        }
    }
    int n_tmp = 0;
    for (i = 0; i < 24; i++) {
        mask[i] = 0;
        if (x[i] > 0.0) {
            n_tmp++;
            mask[i] = 1;
        } else {
            if (n_tmp > *n_max) {
                *n_max = n_tmp;
                *n_min = i - n_tmp;
            }
            n_tmp = 0;
        }
    }
    if (n_tmp > *n_max) {
        *n_max = n_tmp;
        *n_min = i - n_tmp;
    }
}
