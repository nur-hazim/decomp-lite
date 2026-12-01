uint64_t sum_even_numbers(uint64_t *numbers, size_t len)
{
    uint64_t total = 0;
    for (size_t i = 0; i < len; i += 2) {
        if (numbers[i] % 2 == 0) {
            total += numbers[i];
        }
    }
    return total;
}
