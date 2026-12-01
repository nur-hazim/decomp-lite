int func0(long long int n) {
    long long int i;
    if (n <= 1)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return n / i;
    }
    return 1;
}
