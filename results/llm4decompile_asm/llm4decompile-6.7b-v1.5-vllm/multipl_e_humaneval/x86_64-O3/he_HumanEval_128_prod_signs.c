struct complex_t complex_sum(struct complex_t *array, size_t size)
{
    struct complex_t sum = {0, 0};
    int sign = 1;

    for (size_t i = 0; i < size; i++) {
        sum.real += (array[i].real > 0) ? array[i].real : -array[i].real;
        if (array[i].real > 0) {
            sign *= -1;
        }
        if (array[i].real == 0) {
            sign = 0;
        }
    }

    sum.real *= sign;
    sum.imag *= sign;

    return sum;
}
