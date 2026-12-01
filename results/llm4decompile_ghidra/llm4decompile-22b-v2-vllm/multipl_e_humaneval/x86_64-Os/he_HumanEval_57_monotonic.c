bool is_sorted(uint8_t *a, size_t a_len) {
    bool non_decreasing = true;
    bool non_increasing = true;
    for (size_t i = 0; i < a_len - 1; i++) {
        if (a[i] > a[i + 1]) {
            non_decreasing = false;
        }
        if (a[i] < a[i + 1]) {
            non_increasing = false;
        }
        if (!non_decreasing && !non_increasing) {
            return false;
        }
    }
    return true;
}
