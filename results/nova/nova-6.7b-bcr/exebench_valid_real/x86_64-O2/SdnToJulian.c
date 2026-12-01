void func0(uint64_t n, uint32_t *d, uint32_t *m, uint32_t *y) {
    if (n <= 0 || n > 9999999999999999999ULL) {
        *d = *m = *y = 0;
        return;
    }

    uint64_t n2 = n;
    uint32_t y2 = (n2 + 128331) * 4 / 1461;
    uint32_t m2 = (n2 + 128331) * 4 % 1461 * 5 / 1461;
    uint32_t d2 = (n2 + 128331) * 4 % 1461 * 5 % 1461 / 5 + 1;

    if (y2 > 1529) {
        y2 += 1;
        m2 -= 12;
    } else {
        m2 -= 1;
    }

    *y = y2;
    *m = m2;
    *d = d2;
}
