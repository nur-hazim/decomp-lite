
struct Assistant sub_1139(long *p, long n) {
    long i;
    long j;
    long k;
    long m;
    long *a;
    long *b;
    struct Assistant r;
    r.a = (long *)0;
    r.n = 0;
    if (n == 0) {
        return r;
    }
    a = (long *)malloc(n * sizeof(long));
    if (a == (long *)0) {
        return r;
    }
    m = (n + 2) / 3;
    b = (long *)malloc(m * sizeof(long));
    if (b == (long *)0) {
        free(a);
        return r;
    }
    i = 0;
    j = 0;
    k = 0;
    while (k < n) {
        if (k % 3 == 0) {
            b[i] = p[k];
            i = i + 1;
        } else {
            b[j] = p[k];
            j = j + 1;
        }
        k = k + 1;
    }
    i = 0;
    while (i < m) {
        j = i - 1;
        while (j >= 0) {
            if (b[j] <= b[i]) {
                break;
            }
            b[j + 1] = b[j];
            j = j - 1;
        }
        b[j + 1] = b[i];
        i = i + 1;
    }
    i = 0;
    j = 0;
    k = 0;
    while (k < n) {
        if (k % 3 == 0) {
            a[k] = b[j];
            j = j + 1;
        } else {
            a[k] = b[i];
            i = i + 1;
        }
        k = k + 1;
    }
    free(b);
    r.a = a;
    r.n = n;
    return r;
}
