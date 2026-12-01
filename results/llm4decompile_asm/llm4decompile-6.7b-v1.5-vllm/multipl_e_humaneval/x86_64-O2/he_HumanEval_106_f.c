struct factor_t sub_1120(long n)
{
    struct factor_t factor;
    long i, j;
    long product;

    factor.num_factors = 0;
    factor.factors = 0;

    if(n <= 0)
        return factor;

    factor.factors = malloc(n * sizeof(long));
    if(factor.factors == 0)
        return factor;

    for(i = 1; i <= n; i++)
    {
        product = 1;
        for(j = 1; j <= i; j++)
            product *= j;

        factor.factors[factor.num_factors++] = product / 2;
    }

    return factor;
}
