
struct Assistant sub_1159(struct Assistant x) {
    struct Assistant result;
    long i, j, k, l, m, n;
    long *y;
    long *z;
    if ((x.count) == 0) {
        result.data = 0;
        result.count = 0;
        return result;
    }
    y = (long*)malloc((sizeof(long)) * (x.count));
    if ((y) == 0) {
        result.data = 0;
        result.count = 0;
        return result;
    }
    memcpy((void*)y, (void*)x.data, (sizeof(long)) * (x.count));
    for (i = 1; (i < (x.count)); i += 1) {
        l = y[i];
        j = i - 1;
        while ((j >= 0) && (y[j] > l)) {
            y[j + 1] = y[j];
            j -= 1;
        }
        y[j + 1] = l;
    }
    m = 1;
    for (k = 1; (k < (x.count)); k += 1) {
        if (y[k] != y[k - 1]) {
            m += 1;
        }
    }
    z = (long*)malloc((sizeof(long)) * (m));
    if ((z) == 0) {
        free((void*)y);
        result.data = 0;
        result.count = 0;
        return result;
    }
    z[0] = y[0];
    n = 1;
    for (k = 1; (k < (x.count)); k += 1) {
        if (y[k] != y[k - 1]) {
            z[n++] = y[k];
        }
    }
    free((void*)y);
    result.data = z;
    result.count = m;
    return result;
}
