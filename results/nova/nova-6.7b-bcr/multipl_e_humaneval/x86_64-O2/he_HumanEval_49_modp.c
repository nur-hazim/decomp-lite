unsigned long long func0(unsigned long long n, unsigned long long m) {
    unsigned long long a = 0, b = 1, c;
    if (n < 0 || m < 2)
        return 0;
    n %= m;
    while (n) {
        if (n & 1) {
            c = a;
            a = b;
            b = (c + m) % m;
        }
        n >>= 1;
        c = a;
        a = (2 * c) % m;
        b = (c + m) % m;
    }
    return a;
}
