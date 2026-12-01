static int func0(uint64_t n) {
    if (n == 0)
        return 0;
    uint64_t d = 2;
    while (d * d <= n) {
        if (n % d == 0)
            return 0;
        d += 1;
    }
    return 1;
}
