static long func0(long (*f)(long), long n) {
    long *memo;
    long i, res = 0;
    if (n == 0)
        return 0;
    if ((memo = malloc(n * sizeof(*memo))) == NULL)
        return 0;
    memo[0] = f(n);
    for (i = 1; i < n; i++)
        memo[i] = memo[i - 1];
    for (i = n - 1; i >= 0; i--)
        if (memo[i] > memo[i - 1])
            memo[i - 1] = memo[i];
    if (n % 2 == 0)
        res = memo[n / 2 - 1] + memo[n / 2];
    else
        res = memo[n / 2];
    free(memo);
    return res * 0.000000001;
}
