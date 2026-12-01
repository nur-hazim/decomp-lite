long func0(long *a, long n) {
    long i, j, k, t;
    long *b;

    for (i = 0; i < n; i++)
        if (a[i] - 1 < 0 || a[i] - 1 > n - 1)
            return 0;

    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }

    b = (long *)malloc(n * sizeof(long));
    for (i = 0; i < n; i++)
        b[i] = a[i];

    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (b[i] == b[j]) {
                t = b[i];
                b[i] = b[j];
                b[j] = t;
            }

    return b;
}
