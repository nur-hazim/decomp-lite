
struct prime_factor_t sub_1159(long n) {
    long i;
    long j;
    long k;
    long *factors;
    struct prime_factor_t result;
    result.factors = NULL;
    result.num_factors = 0;
    if (n <= 1) {
        return result;
    }
    factors = (long *)malloc(sizeof(long) * 64);
    if (factors == NULL) {
        return result;
    }
    i = 0;
    j = 2;
    k = n;
    while (k > 1) {
        if (k % j == 0) {
            factors[i] = j;
            i++;
            k = k / j;
        } else {
            j = j + 2;
        }
    }
    if (k > 1) {
        factors[i] = k;
        i++;
    }
    result.num_factors = i;
    if (i > 0) {
        result.factors = (long *)realloc(factors, sizeof(long) * i);
        if (result.factors == NULL) {
            result.num_factors = 0;
        }
    }
    return result;
}
