struct sieve *func0(size_t n) {
    if (n < 3)
        return NULL;

    struct sieve *s = sieve_alloc(n);
    if (!s)
        return NULL;

    sieve_init(s, 1, n);

    s->primes[0] = s->primes[1] = false;

    for (size_t i = 2; i * i < n; i++) {
        if (s->primes[i]) {
            for (size_t j = i * i; j < n; j += i)
                s->primes[j] = false;
        }
    }

    size_t num_primes = 0;
    for (size_t i = 2; i < n; i++)
        if (s->primes[i])
            num_primes++;

    size_t *primes = (size_t *)malloc(num_primes * sizeof(size_t));
    if (!primes) {
        sieve_free(s);
        return NULL;
    }

    size_t j = 0;
    for (size_t i = 2; i < n; i++)
        if (s->primes[i])
            primes[j++] = i;

    s->primes = primes;
    s->num_primes = num_primes;

    return s;
}
