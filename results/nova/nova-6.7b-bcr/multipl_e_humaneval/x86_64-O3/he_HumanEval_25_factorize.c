long func0(long n) {
    long *p;
    long i, j, k;

    if (n <= 1)
        return 0;
    p = (long *)malloc(sizeof(long) * n);
    if (p == 0)
        return 0;
    i = 0;
    p[i++] = 2;
    k = 3;
    while (n % 2 == 0)
        n /= 2;
    while (n > 1) {
        while (n % k == 0) {
            p[i++] = k;
            n /= k;
        }
        k += 2;
        if (k * k > n) {
            if (n > 1)
                p[i++] = n;
            break;
        }
    }
    if (i > 1)
        while (p[0] * p[1] <= n) {
            p[i++] = p[0] * p[1];
            p[0] += 2;
        }
    free(p);
    return i;
}
