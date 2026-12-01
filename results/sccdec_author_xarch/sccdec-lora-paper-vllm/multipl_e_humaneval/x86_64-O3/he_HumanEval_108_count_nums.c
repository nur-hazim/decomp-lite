 size_t count_negative_numbers(const long *numbers, size_t count) {
    size_t i, result = 0;
    for (i = 0; i < count; i++) {
        if (numbers[i] > 0) {
            result++;
        } else if (numbers[i] < 0) {
            size_t sum = 0;
            size_t n = (size_t) -numbers[i];
            while (n > 0) {
                sum += n % 10;
                n /= 10;
            }
            if (sum % 2 == 0) {
                result++;
            }
        }
    }
    return result;
}
