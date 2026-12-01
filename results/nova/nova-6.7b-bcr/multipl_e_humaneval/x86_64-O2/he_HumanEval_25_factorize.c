long func0(long n) {
    long *p;
    long i, j, k;

    if (n <= 1)
        return 0;
    p = (long *)alloc(n, sizeof(long));
    if (p == 0)
        return 0;
    i = 0;
    p[i++] = 2;
    k = 3;
    while (1) {
        if (n % 2 == 0) {
            p[i++] = n;
            break;
        }
        while (k * k <= n) {
            if (n % k == 0) {
                p[i++] = k;
                n /= k;
            } else
                k += 2;
        }
        if (n > 1) {
            p[i++] = n;
            break;
        }
        k += 2;
    }
    if (i > 1)
        for (j = 1; j < i; j++)
            if (p[j] * p[j] > p[0])
                p[j] = p[0];
    free(p);
    return i;
}
