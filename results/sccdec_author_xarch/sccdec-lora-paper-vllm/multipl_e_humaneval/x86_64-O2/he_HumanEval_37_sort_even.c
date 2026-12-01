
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
    result.size = n;
    result.data = (long *)malloc(n * sizeof(long));
    z = (long *)malloc(((n + 1) / 2) * sizeof(long));
    if (result.data == 0 || z == 0) {
        goto sub_1140_cleanup;
    }
    j = 0;
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            z[j] = x[i];
            j++;
        }
    }
    for (k = 1; k < (n + 1) / 2; k++) {
        i = k * 2;
        j = k - 1;
        while (j >= 0 && z[j] > z[i]) {
            z[j + 1] = z[j];
            j--;
        }
        z[j + 1] = z[i];
    }
    j = 0;
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            result.data[i] = z[j];
            j++;
        } else {
            result.data[i] = x[i];
        }
    }
    free(z);
    return result;
sub_1140_cleanup:
    if (result.data != 0) {
        free(result.data);
    }
    if (z != 0) {
        free(z);
    }
    return result;
}
