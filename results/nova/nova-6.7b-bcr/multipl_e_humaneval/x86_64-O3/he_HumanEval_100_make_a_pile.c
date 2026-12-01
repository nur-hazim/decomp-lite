static uint32_t *func0(size_t n) {
    uint32_t *primes = gen_primes(n * 8);
    if (!primes)
        return NULL;

    for (size_t i = 0; i < n; i++) {
        if (i % 2 == 0)
            primes[i] = i;
        else
            primes[i] = i + 2;
    }

    return primes;
}
