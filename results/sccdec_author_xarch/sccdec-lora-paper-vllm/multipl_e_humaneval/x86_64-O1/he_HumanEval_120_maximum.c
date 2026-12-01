 struct Assistant sub_1159(long *x, long count, long n) {
    long i;
    long j;
    long k;
    long *y;
    long *z;
    struct Assistant temp;
    if (n <= 0) {
        temp.data = 0;
        temp.size = 0;
        return temp;
    }
    y = (long*)malloc(count * sizeof(long));
    if (y == 0) {
        temp.data = 0;
        temp.size = 0;
        return temp;
    }
    __memcpy_chk(y, x, count * sizeof(long), count * sizeof(long));
    for (i = 0; i < count - 1; i++) {
        k = i;
        for (j = i + 1; j < count; j++) {
            if (y[j] < y[k]) {
                k = j;
            }
        }
        { long _swap_tmp = y[k]; y[k] = y[i]; y[i] = _swap_tmp; };
    }
    z = (long*)malloc(n * sizeof(long));
    if (z == 0) {
        free(y);
        temp.data = 0;
        temp.size = 0;
        return temp;
    }
    for (i = 0; i < n; i++) {
        z[i] = y[count - n + i];
    }
    free(y);
    temp.data = z;
    temp.size = n;
    return temp;
}
