long func0(long n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 0;
    if (n == 2)
        return 2;
    if (n == 3)
        return 0;
    long a = 0, b = 0, c = 2, d = 0, e = 0, f = 4;
    for (long i = 4; i <= n; i++) {
        f = a + b + c + d + e;
        a = b;
        b = c;
        c = d;
        d = e;
        e = f;
    }
    return f;
}
