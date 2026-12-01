struct primes_t sieve_of_eratosthenes(long n) {
    struct primes_t result = {0, NULL};
    if (n <= 2) return result;

    char *sieve = malloc(n);
    if (sieve == NULL) return result;
    __memset_chk(sieve, 1, n, n);
    sieve[0] = sieve[1] = 0;

    for (long i = 2; i * i < n; i++) {
        if (sieve[i]) {
            for (long j = i * i; j < n; j += i) {
                sieve[j] = 0;
            }
        }
    }

    for (long i = 2; i < n; i++) {
        if (sieve[i]) {
            result.count++;
        }
    }

    result.list = malloc(result.count * sizeof(long));
    if (result.list == NULL && result.count != 0) {
        free(sieve);
        result.count = 0;
        return result;
    }

    long j = 0;
    for (long i = 2; i < n; i++) {
        if (sieve[i]) {
            result.list[j++] = i;
        }
    }

    free(sieve);
    return result;
}
