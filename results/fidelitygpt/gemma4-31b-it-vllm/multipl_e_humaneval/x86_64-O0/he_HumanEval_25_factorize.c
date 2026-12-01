typedef struct {
    long *factors;
    long count;
} FactorResult;

FactorResult get_prime_factors(unsigned long n) {
    FactorResult result;
    long *factors_array;
    long count = 0;
    unsigned long temp_n = n;

    if (n < 2) {
        result.factors = NULL;
        result.count = 0;
        return result;
    }

    factors_array = malloc(0x200);
    if (factors_array == NULL) {
        result.factors = NULL;
        result.count = 0;
        return result;
    }

    while ((temp_n & 1) == 0) {
        factors_array[count++] = 2; //fixed
    }

    for (long i = 3; i * i <= (long)temp_n; i += 2) {
        while (temp_n % i == 0) {
            factors_array[count++] = i; //fixed
            temp_n /= i;
        }
    }

    if (temp_n > 1) {
        factors_array[count++] = temp_n; //fixed
    }

    if (count == 0) {
        free(factors_array);
        result.factors = NULL;
    } else {
        long *resized_array = realloc(factors_array, count * sizeof(long));
        if (resized_array != NULL) {
            factors_array = resized_array;
        }
        result.factors = factors_array; //fixed
    }

    result.count = count; //fixed
    return result; //fixed
}
