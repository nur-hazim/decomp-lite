static long *func0(long *a, long n, long (*f)(long)) {
    long *b = NULL;
    long i, j;

    if (n == 0)
        return NULL;

    b = (long *)malloc(n * sizeof(long));
    if (b == NULL)
        return NULL;

    for (i = 0; i < n; i++) {
        b[i] = f(a[i]);
    }

    for (i = 1; i < n / 3; i++) {
        for (j = i; j > 0 && b[j - 1] > b[j]; j--) {
            long t = b[j - 1];
            b[j - 1] = b[j];
            b[j] = t;
        }
    }

    for (i = 0; i < n; i++) {
        if (i % 3 == 0)
            b[i / 3] = f(b[i]);
    }

    return b;
}
