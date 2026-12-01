struct prime_factor_set factorise(long n)
{
    struct prime_factor_set pfs;
    pfs.count = 0;
    pfs.factors = NULL;

    if (n <= 1)
        return pfs;

    long * factors = malloc(sizeof(long) * 64);
    if (factors == NULL)
        return pfs;

    while (n % 2 == 0)
    {
        factors[pfs.count++] = 2;
        n /= 2;
    }

    for (long i = 3; i * i <= n; i += 2)
    {
        while (n % i == 0)
        {
            factors[pfs.count++] = i;
            n /= i;
        }
    }

    if (n > 1)
        factors[pfs.count++] = n;

    if (pfs.count == 0)
    {
        free(factors);
        return pfs;
    }

    long * new_factors = realloc(factors, sizeof(long) * pfs.count);
    if (new_factors != NULL)
        factors = new_factors;

    pfs.factors = factors;
    return pfs;
}
