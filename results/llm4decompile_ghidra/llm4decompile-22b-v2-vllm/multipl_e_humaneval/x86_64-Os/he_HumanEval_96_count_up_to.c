struct primes_data sieve_of_eratosthenes(long n)
{
    long i, j, k;
    char *sieve;
    struct primes_data result = {0, NULL};

    if (n < 3) {
        return result;
    }

    sieve = (char *)malloc(n);
    if (!sieve) {
        return result;
    }

    __memset_chk(sieve, 1, n);
    sieve[0] = 0;
    sieve[1] = 0;

    for (i = 2; i * i < n; ++i) {
        if (sieve[i]) {
            for (j = i * i; j < n; j += i) {
                sieve[j] = 0;
            }
        }
    }

    for (i = 2; i < n; ++i) {
        if (sieve[i]) {
            ++result.count;
        }
    }

    result.data = (long *)malloc(result.count * sizeof(long));
    if (!result.data && result.count) {
        free(sieve);
        return (struct primes_data){0, NULL};
    }

    k = 0;
    for (i = 2; i < n; ++i) {
        if (sieve[i]) {
            result.data[k++] = i;
        }
    }

    free(sieve);

    return result;
}
