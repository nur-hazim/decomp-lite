 size_t count_negative_numbers(long *numbers, size_t count) {
    size_t i, result = 0;
    for (i = 0; i < count; i++) {
        if (numbers[i] <= 0) {
            if (numbers[i] < 0) {
                size_t n = -numbers[i];
                size_t sum = 0;
                while (n > 0) {
                    sum += n % 10;
                    n /= 10;
                }
                if (sum % 2 == 0) {
                    result++;
                }
            } else if (numbers[i] == 0) {
                result++;
            }
        }
    }
    return result;
}
