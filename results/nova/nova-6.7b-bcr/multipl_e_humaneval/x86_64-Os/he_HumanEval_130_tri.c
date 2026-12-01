long func0(long n, long (*f)(long)) {
    long *memo = (long *)malloc((n + 1) * sizeof(long));
    long i;

    for (i = 0; i <= n; i++) {
        if (i == 0)
            memo[i] = 0;
        else if (i % 2 == 0)
            memo[i] = memo[i / 2] + 1;
        else if (i % 2 == 1)
            memo[i] = memo[i - 1] + 1;
    }

    return n;
}
