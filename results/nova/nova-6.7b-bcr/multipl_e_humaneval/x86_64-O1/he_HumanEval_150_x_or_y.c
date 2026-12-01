long long int func0(long long int n, long long int a, long long int b) {
    long long int i;
    if (n <= 1)
        return b;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return func0(n / i, a, b);
    }
    return a;
}
