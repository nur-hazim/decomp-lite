long long *func0(long long n) {
    long long *p;
    long long i = 0;
    if (n < 2)
        return NULL;
    if ((p = (long long *)malloc(sizeof(long long))) == NULL)
        return NULL;
    while (n % 2 == 0) {
        p[i++] = 2;
        n /= 2;
    }
    if (n > 17) {
        for (long long d = 3; d * d <= n; d += 2) {
            while (n % d == 0) {
                p[i++] = d;
                n /= d;
            }
        }
    }
    if (n > 1)
        p[i++] = n;
    if (i == 0 || func0_check(p, i * sizeof(long long))!= 0)
        return NULL;
    return p;
}
