
struct Assistant sub_1159(size_t n, size_t m, long *a, long *b) {
    size_t i, j, k;
    long *x, *y, *z;
    struct Assistant assistant;
    if (m == 0) {
        assistant.size = 0;
        assistant.data = NULL;
        return assistant;
    }
    if (b == NULL) {
        assistant.size = 0;
        assistant.data = NULL;
        return assistant;
    }
    x = (long *)malloc(n * sizeof(long));
    y = (long *)malloc(m * sizeof(long));
    if (x == NULL || y == NULL) {
        assistant.size = 0;
        assistant.data = NULL;
        return assistant;
    }
    __memcpy_chk(x, a, n * sizeof(long), n);
    __memcpy_chk(y, b, m * sizeof(long), m);
    for (i = n / 2; i > 0; i /= 2) {
        for (j = i; j < n; j++) {
            for (k = j - i; k >= 0; k -= i) {
                if (x[k] > x[k + i]) {
                    long t = x[k];
                    x[k] = x[k + i];
                    x[k + i] = t;
                } else {
                    break;
                }
            }
        }
    }
    for (i = m / 2; i > 0; i /= 2) {
        for (j = i; j < m; j++) {
            for (k = j - i; k >= 0; k -= i) {
                if (y[k] > y[k + i]) {
                    long t = y[k];
                    y[k] = y[k + i];
                    y[k + i] = t;
                } else {
                    break;
                }
            }
        }
    }
    z = (long *)malloc(m * sizeof(long));
    if (z == NULL) {
        assistant.size = 0;
        assistant.data = NULL;
        free(x);
        free(y);
        return assistant;
    }
    k = 0;
    i = 0;
    j = 0;
    while (i < n && j < m) {
        if (x[i] < y[j]) {
            i++;
        } else if (x[i] == y[j]) {
            if (k == 0 || z[k - 1] != x[i]) {
                z[k] = x[i];
                k++;
            }
            i++;
            j++;
        } else {
            j++;
        }
    }
    if (k == 0) {
        assistant.size = 0;
        assistant.data = NULL;
    } else {
        assistant.size = k;
        assistant.data = (long *)malloc(k * sizeof(long));
        if (assistant.data == NULL) {
            assistant.size = 0;
            assistant.data = NULL;
        } else {
            __memcpy_chk(assistant.data, z, k * sizeof(long), k);
        }
    }
    free(x);
    free(y);
    free(z);
    return assistant;
}
