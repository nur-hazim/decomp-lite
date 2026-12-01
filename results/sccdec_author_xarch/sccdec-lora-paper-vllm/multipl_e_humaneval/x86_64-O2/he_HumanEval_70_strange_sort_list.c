
struct Assistant sub_1160(long *x, size_t n) {
    size_t i, j, k;
    long *y;
    struct Assistant z;
    z.size = 0;
    z.data = NULL;
    if (n == 0) {
        return z;
    }
    z.size = n;
    y = malloc(n * sizeof(long));
    if (y == NULL) {
        return z;
    }
    __memcpy_chk(y, x, n * sizeof(long), n * sizeof(long));
    for (i = 0; i < n - 1; i++) {
        k = i;
        for (j = i + 1; j < n; j++) {
            if (y[j] < y[k]) {
                k = j;
            }
        }
        { long _swap_tmp = y[i]; y[i] = y[k]; y[k] = _swap_tmp; };
    }
    z.data = malloc(n * sizeof(long));
    if (z.data == NULL) {
        free(y);
        return z;
    }
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            z.data[i] = y[i];
        } else {
            z.data[i] = y[n - 1 - i];
        }
    }
    free(y);
    return z;
}
