ull_t ull_nth_human(ull_t n) {
    if (n <= 0) {
        return 0;
    }
    return (n * (n + 1)) >> 1;
}
