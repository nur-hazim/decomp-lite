struct Array
find_prime_numbers(unsigned long *numbers, size_t size)
{
    struct Array prime_numbers = { .size = 0, .data = NULL };
    size_t i, j;

    for (i = 0; i < size; i++) {
        if (numbers[i] && is_prime(numbers[i])) {
            prime_numbers.size++;
        }
    }

    if (prime_numbers.size > 1) {
        unsigned long *tmp = malloc(prime_numbers.size * sizeof(unsigned long));
        if (tmp) {
            size_t k = 0;
            for (i = 0; i < size; i++) {
                if (numbers[i] && is_prime(numbers[i])) {
                    for (j = k; j > 0 && tmp[j - 1] > numbers[i]; j--) {
                        tmp[j] = tmp[j - 1];
                    }
                    tmp[j] = numbers[i];
                    k++;
                }
            }
            prime_numbers.data = malloc(prime_numbers.size * sizeof(unsigned long));
            if (prime_numbers.data) {
                __memcpy_chk((void *)prime_numbers.data, (void *)tmp, prime_numbers.size * sizeof(unsigned long), prime_numbers.size * sizeof(unsigned long));
            }
            free(tmp);
        }
    }

    return prime_numbers;
}
