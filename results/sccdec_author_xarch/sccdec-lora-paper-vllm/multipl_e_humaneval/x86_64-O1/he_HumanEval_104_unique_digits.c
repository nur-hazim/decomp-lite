 long *sub_1159(long *x, long n) {
    long i;
    long j;
    long *y;
    long *z;
    long tmp;
    if (n == 0) {
        return 0;
    }
    y = (long *)malloc(n * sizeof(long));
    if (y == 0) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        if (x[i] == 0) {
            continue;
        }
        if (x[i] > 0) {
            if (x[i] % 2 == 0) {
                continue;
            }
        }
        if (x[i] < 0) {
            if (x[i] % 2 == 0) {
                continue;
            }
        }
        if (x[i] / 10 == 0) {
            continue;
        }
        if ((x[i] / 10) % 2 == 0) {
            continue;
        }
        y[i] = x[i];
    }
    for (i = 0; i < n; i++) {
        for (j = i; j > 0; j--) {
            if (y[j] > y[j - 1]) {
                tmp = y[j];
                y[j] = y[j - 1];
                y[j - 1] = tmp;
            } else {
                break;
            }
        }
    }
    for (i = 0; i < n; i++) {
        if (y[i] == 0) {
            break;
        }
    }
    if (i == 0) {
        free(y);
        return 0;
    }
    z = (long *)malloc(i * sizeof(long));
    if (z == 0) {
        free(y);
        return 0;
    }
    __memcpy_chk(z, y, i * sizeof(long), i * sizeof(long));
    return z;
}
