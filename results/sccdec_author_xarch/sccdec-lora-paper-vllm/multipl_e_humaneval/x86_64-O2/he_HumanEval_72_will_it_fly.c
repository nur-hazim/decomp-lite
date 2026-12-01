 bool is_sorted(const uint8_t *a, size_t n, uint8_t sum) {
    size_t i;
    for (i = 0; i < n / 2; i++) {
        if (a[i] != a[n - i - 1]) {
            return false;
        }
    }
    uint8_t s = 0;
    for (i = 0; i < n; i++) {
        s += a[i];
    }
    return s <= sum;
}
