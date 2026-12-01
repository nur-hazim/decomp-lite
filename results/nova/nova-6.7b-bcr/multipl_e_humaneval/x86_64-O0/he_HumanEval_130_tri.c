long *func0(long n) {
    long *p;
    long i;
    long j;

    p = (long *)malloc((n + 1) * sizeof(long));
    if (p == 0)
        return 0;
    p[0] = 0;
    p[1] = 1;
    for (i = 2; i <= n; i++) {
        if (i % 2 == 0)
            p[i] = p[i / 2] + 1;
        else if (i == 1)
            p[i] = 3;
        else {
            j = (i + 1) / 2 + 1;
            p[i] = p[i - 1] + p[j];
        }
    }
    return p;
}
