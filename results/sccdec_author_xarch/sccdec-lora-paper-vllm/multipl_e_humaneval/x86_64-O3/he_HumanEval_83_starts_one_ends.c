ull get_max_value(ull n) {
    if (n == 1) {
        return 1;
    }
    ull max_value = 18;
    for (ull i = 2; i < n; i++) {
        max_value *= 10;
    }
    return max_value;
}
