size_t count_odd_digits(const uint64_t *numbers, size_t length) {
    size_t count = 0;
    for (size_t i = 0; i < length; i++) {
        uint64_t n = numbers[i];
        if (n < 11) {
            continue;
        }
        if (n % 2 == 0) {
            continue;
        }
        while (n > 0) {
            if (n % 2 == 1) {
                count++;
            }
            n /= 10;
        }
    }
    return count;
}
