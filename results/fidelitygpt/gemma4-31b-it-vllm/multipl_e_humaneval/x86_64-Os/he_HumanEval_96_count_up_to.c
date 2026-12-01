typedef struct {
    void *primes_list;
    long count;
} PrimeResult;

PrimeResult FUN_00101159(size_t size)
{
    unsigned char *is_prime;
    long prime_count;
    void *primes_array;
    long i;
    long j;

    PrimeResult result;
    result.primes_list = NULL;
    result.count = 0;

    if (size > 2) {
        is_prime = malloc(size);
        if (is_prime != NULL) {
            memset(is_prime, 1, size);
            is_prime[0] = 0; // fixed I1
            
            for (i = 2; i * i < (long)size; i++) {
                if (is_prime[i]) { // fixed I1
                    for (j = i * i; j < (long)size; j += i) {
                        is_prime[j] = 0; // fixed I1
                    }
                }
            }

            prime_count = 0;
            for (i = 2; i < (long)size; i++) {
                if (is_prime[i]) { // fixed I1
                    prime_count++;
                }
            }

            primes_array = malloc(prime_count * sizeof(size_t));
            if (primes_array != NULL || prime_count == 0) {
                long current_prime_idx = 0;
                for (i = 2; i < (long)size; i++) {
                    if (is_prime[i]) { // fixed I1
                        ((size_t *)primes_array)[current_prime_idx] = i; // fixed I1
                        current_prime_idx++;
                    }
                }
                result.primes_list = primes_array; // fixed I1, I4
                result.count = prime_count; // fixed I1, I4
            }
            free(is_prime);
        }
    }
    return result; // fixed I5
} //fixed
