struct Solution func0(long n) {
    if (n <= 2) {
        return (struct Solution){NULL, 0};
    }

    char *s = (char *)malloc(n);
    if (s == NULL) {
        return (struct Solution){NULL, 0};
    }

    memset(s, 1, n);
    s[0] = s[1] = 0;

    for (long i = 2; i * i <= n; i++) {
        for (long j = i * i; j < n; j += i) {
            s[j] = 0;
        }
    }

    long count = 0;
    for (long i = 2; i < n; i++) {
        if (s[i]) {
            count++;
        }
    }

    long *primes = (long *)malloc(count * sizeof(long));
    if (primes == NULL && count > 0) {
        free(s);
        return (struct Solution){NULL, 0};
    }

    long j = 0;
    for (long i = 2; i < n; i++) {
        if (s[i]) {
            primes[j++] = i;
        }
    }

    free(s);
    return (struct Solution){primes, count};
}
