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
        unsigned long *temp = NULL;
        size_t n = 0;

        temp = malloc(prime_numbers.size * sizeof(unsigned long));
        if (temp == NULL) {
            return prime_numbers;
        }

        for (i = 0; i < size; i++) {
            if (numbers[i] && is_prime(numbers[i])) {
                temp[n++] = numbers[i];
            }
        }

        for (j = 1; j < n; j++) {
            unsigned long key = temp[j];
            i = j - 1;

            while((i>=0) && (temp[i] > key)) {
                temp[i+1] = temp[i];
                i = i - 1;
            }

            temp[i+1] = key;
        }

        prime_numbers.data = malloc(n * sizeof(unsigned long));
        if (prime_numbers.data == NULL) {
            free(temp);
            return prime_numbers;
        }

        __memcpy_chk(prime_numbers.data, temp, n * sizeof(unsigned long), n * sizeof(unsigned long));
        free(temp);
    }

    return prime_numbers;
}
