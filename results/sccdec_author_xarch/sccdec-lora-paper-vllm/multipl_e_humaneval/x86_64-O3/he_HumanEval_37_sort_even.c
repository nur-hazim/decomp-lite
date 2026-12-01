 struct Assistant sub_1140(long *x, long n) {
    long i;
    long j;
    long k;
    long *y;
    long *z;
    struct Assistant result;
    result.size = 0;
    result.data = 0;
    if (n == 0) {
        return result;
    }
    y = (long *)malloc(n * sizeof(long));
    z = (long *)malloc(((n + 1) / 2) * sizeof(long));
    if (y == 0 || z == 0) {
        if (y != 0) {
            free(y);
        }
        if (z != 0) {
            free(z);
        }
        return result;
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            z[k] = x[i];
            k++;
        }
    }
    for (i = 1; i < (n + 1) / 2; i++) {
        j = i;
        while (j > 0 && z[j - 1] > z[i]) {
            z[j] = z[j - 1];
            j--;
        }
        z[j] = z[i];
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            y[i] = z[k];
            k++;
        } else {
            y[i] = x[i];
        }
    }
    result.size = n;
    result.data = y;
    free(z);
    return result;
}
