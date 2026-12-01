long func0(long n) {
    long *factors = NULL;
    long *factors_index = 0;
    long i, j, k;

    if (n <= 1)
        return factors_index;

    factors = (long *)malloc(sizeof(long) * n);
    if (factors == NULL)
        return factors_index;

    for (i = 0; n % 2 == 0; n /= 2)
        factors[i++] = 2;

    for (k = 3; k * k <= n; k += 2)
        for (j = k; n % k == 0; n /= k)
            factors[i++] = k;

    if (n > 1)
        factors[i++] = n;

    factors_index = i;

    if (factors_index == 0) {
        free(factors);
        factors = NULL;
    } else {
        long *tmp = (long *)realloc(factors, sizeof(long) * factors_index);
        factors = tmp;
    }

    return factors_index;
}
