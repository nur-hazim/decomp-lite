long long fibonacci(long long n) {
    long long a = 0, b = 1, c = 0;
    for (long long i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}
