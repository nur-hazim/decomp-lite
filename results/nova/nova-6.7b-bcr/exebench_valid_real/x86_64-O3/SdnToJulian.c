void func0(uint64_t n, uint64_t *a, uint64_t *b, uint64_t *c) {
    if (n <= 0 || n > (1LL << 32)) {
        *a = *b = *c = 0;
        return;
    }

    uint64_t x = (128331 * n + 12929134792250910921ULL) >> 5;
    uint64_t y = x / 1461;
    uint64_t z = x % 1461;
    uint64_t w = z / 1460;
    uint64_t d = z % 1460;

    uint64_t m = (d + 305) / 153;
    uint64_t n1 = (d + 2) / 5;

    uint64_t day = (n1 + m + 4) % 7;
    uint64_t month = (m + 2) * 12;

    if (y + w >= 4801) {
        month -= 12;
        year = y + w - 4800;
    } else {
        year = y + w;
    }

    *a = month;
    *b = day;
    *c = year;
}
