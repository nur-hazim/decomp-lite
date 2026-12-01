int func0(unsigned long n) {
    if (n == 0)
        return 0;
    unsigned long i;
    unsigned long s = square_root(n);
    if (s * s <= n && s * s + 2 * s + 1 <= n)
        return 0;
    if (s % 2 == 0)
        return 1;
    for (i = 3; i * i <= n; i += 2)
        if (n % i == 0)
            return 0;
    return 1;
}
