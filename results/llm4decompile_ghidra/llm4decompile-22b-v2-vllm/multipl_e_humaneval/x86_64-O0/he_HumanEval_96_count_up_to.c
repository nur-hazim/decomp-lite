struct primes_data sieve_of_eratosthenes(long n)
{
    struct primes_data result = {0, NULL};
    if (n <= 2) return result;

    char *sieve = malloc(n);
    if (sieve == NULL) return result;
    memset(sieve, 1, n);




    sieve[0] = sieve[1] = 0;
    for (long i = 2; i * i < n; i++) {
        if (sieve[i]) {
            for (long j = i * i; j < n; j += i)
                sieve[j] = 0;
        }
    }




    result.count = 0;
    for (long i = 2; i < n; i++)
        if (sieve[i])
            result.count++;




    result.data = malloc(result.count * sizeof(long));
    if (result.data == NULL && result.count != 0) {
        free(sieve);
        result.count = 0;
        return result;
    }

    long index = 0;
    for (long i = 2; i < n; i++)
        if (sieve[i])
            result.data[index++] = i;

    free(sieve);
    return result;
}
