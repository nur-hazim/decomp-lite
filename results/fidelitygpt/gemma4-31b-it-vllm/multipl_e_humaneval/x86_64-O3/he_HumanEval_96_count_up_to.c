typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101160(size_t length)
{
    Result res;
    char *sieve;
    size_t *primes;
    size_t count;
    size_t i;

    res.ptr = NULL;
    res.size = 0;

    if (length <= 2) {
        return res;
    }

    sieve = (char *)malloc(length);
    if (sieve == NULL) {
        return res;
    }

    memset(sieve, 1, length);
    sieve[0] = 0;

    if (length > 4) {
        for (i = 2; i * i < length; i++) {
            if (sieve[i]) {
                for (size_t j = i * i; j < length; j += i) {
                    sieve[j] = 0;
                }
            }
        }
    }

    count = 0;
    for (i = 1; i < length; i++) {
        if (sieve[i]) {
            count++;
        }
    }

    primes = (size_t *)malloc(count * sizeof(size_t));
    if (primes != NULL || count == 0) {
        size_t idx = 0;
        for (i = 2; i < length; i++) {
            if (sieve[i]) {
                primes[idx++] = i;
            }
        }
        res.ptr = primes;
        res.size = count;
    }

    free(sieve);
    return res;
} //fixed
