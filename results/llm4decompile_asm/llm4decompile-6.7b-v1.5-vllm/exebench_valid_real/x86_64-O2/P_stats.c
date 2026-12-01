void sub_1160(float *x, int *n, int *n_max, int *n_min, float *max, int *max_index, int *mask)
{
    int i;
    *n = 0;
    *max = 0.0f;
    *max_index = 0;
    *n_max = 0;
    *n_min = 0;
    for (i = 0; i < 24; i++) {
        if (x[i] > 0.0f) {
            *n = *n + 1;
            if (x[i] > *max) {
                *max = x[i];
                *max_index = i;
            }
        }
    }
    for (i = 0; i < 24; i++) {
        mask[i] = 0;
        if (x[i] > 0.0f) {
            mask[i] = 1;
        }
    }
    for (i = 0; i < 24; i++) {
        if (mask[i] == 0) {
            *n_min = *n_min + 1;
        } else {
            if (*n_min > *n_max) {
                *n_max = *n_min;
                *n_min = 0;
            }
        }
    }
    if (*n_min > *n_max) {
        *n_max = *n_min;
        *n_min = 0;
    }
}
