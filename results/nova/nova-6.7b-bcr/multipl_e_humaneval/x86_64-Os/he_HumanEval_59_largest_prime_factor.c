long long func0(long long n, long long m) {
    long long i;
    m = -1;
    if (n % 2 == 0)
        n /= 2;
    for (i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            n /= i;
    }
    if (n > 1)
        n = -1;
    return n;
}
