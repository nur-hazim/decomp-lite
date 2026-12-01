 int is_sorted(const long *array, size_t size, long value) {
    size_t i;
    for (i = 0; i < size; i++) {
        if (array[i] > value) {
            return 0;
        }
    }
    return 1;
}
