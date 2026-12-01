
struct Assistant sub_1139(long n, long *a) {
    long i;
    long j;
    long k;
    long m;
    long *b;
    long *c;
    struct Assistant p;
    if (n == 0) {
        p.left = 0;
        p.right = 0;
        return p;
    }
    b = (long *)0;
    c = (long *)0;
    m = (n + 2) / 3;
    b = (long *)malloc(n * sizeof(long));
    if (b == 0) {
        return p;
    }
    c = (long *)malloc(m * sizeof(long));
    if (c == 0) {
        free(b);
        return p;
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (i % 3 == 0) {
            c[k] = a[i];
            k++;
        } else {
            b[i] = a[i];
        }
    }
    for (i = 1; i < m; i++) {
        j = i;
        while (c[j] < c[j - 1]) {
            k = c[j];
            c[j] = c[j - 1];
            c[j - 1] = k;
            j--;
            if (j == 0) {
                break;
            }
        }
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (i % 3 == 0) {
            b[i] = c[k];
            k++;
        }
    }
    free(c);
    p.left = b;
    p.right = n;
    return p;
}
