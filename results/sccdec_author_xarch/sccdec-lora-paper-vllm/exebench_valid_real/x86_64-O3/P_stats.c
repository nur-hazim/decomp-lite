 void sub_1160(float *x, int *n, int *i, int *j, float *max, int *k, int *mask) {
    int l;
    *n = 0;
    *max = 0.0;
    *k = 0;
    *i = 0;
    *j = 0;
    for (l = 0; l < 24; l++) {
        if (x[l] > 0.0) {
            (*n)++;
            if (x[l] > *max) {
                *max = x[l];
                *k = l;
            }
        }
    }
    for (l = 0; l < 24; l++) {
        mask[l] = 0;
        if (x[l] > 0.0) {
            mask[l] = 1;
        } else {
            if (*i < *j) {
                *i = *j;
                *j = l;
            } else {
                *j = l;
            }
        }
    }
    if (*i < *j) {
        *i = *j;
        *j = l;
    }
}
