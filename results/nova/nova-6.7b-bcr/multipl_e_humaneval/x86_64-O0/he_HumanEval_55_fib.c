long func0(long n) {
    if (n <= 0)
        return 0;
    if (n == 1)
        return 1;

    long a = 0, b = 1, c;
    for (long i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}
