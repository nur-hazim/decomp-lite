 intmax_t max(intmax_t *array, size_t size) {
    if (size == 0) {
        return 0;
    }
    intmax_t max = array[0];
    for (size_t i = 1; i < size; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    return max;
}
