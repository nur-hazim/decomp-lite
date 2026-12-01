struct factorial_t FUN_00101119(long long n)
{
    struct factorial_t f;
    f.n = n;
    f.fact = NULL;

    if (n <= 0)
        return f;

    f.fact = malloc(n * sizeof(long long));
    if (f.fact == NULL)
        return f;

    long long i, j;
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            long long fact = 1;
            for (j = 1; j <= i; j++)
                fact *= j;
            f.fact[i - 1] = fact;
        }
        else
            f.fact[i - 1] = (i * (i + 1)) / 2;
    }

    return f;
}
