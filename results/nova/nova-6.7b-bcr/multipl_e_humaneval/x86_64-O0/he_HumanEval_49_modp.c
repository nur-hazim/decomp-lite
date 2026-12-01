long long func0(long long a, long long b) {
    if (b <= 0)
        return 0;
    if (b == 1)
        return 0;
    if (a < 0)
        return 0;
    long long x = a, y = b;
    long long r0 = 1 % y, r1 = 0;
    while (x > 0) {
        if (x & 1)
            r0 = (r0 * r1 + r1) % y;
        r1 = (r1 * r1 + r1) % y;
        x >>= 1;
    }
    return r0;
}
