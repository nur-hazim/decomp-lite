static long *func0(long n) {
    long *p = NULL;
    long *q = NULL;
    long i = 0;

    if (n < 2)
        return NULL;

    while (1) {
        p = (long *)malloc(sizeof(long) * 512);
        if (p == NULL)
            return NULL;

        if (n % 2 == 0) {
            p[i++] = 2;
            n /= 2;
        } else {
            for (long j = 3; j * j <= n; j += 2) {
                if (n % j == 0) {
                    p[i++] = j;
                    n /= j;
                    break;
                }
            }

            if (n > 1) {
                p[i++] = n;
                break;
            }
        }
    }

    if (i == 0) {
        free(p);
        return NULL;
    }

    q = (long *)malloc(sizeof(long) * i);
    if (q == NULL)
        return NULL;

    memcpy(q, p, sizeof(long) * i);
    return q;
}
