struct histogram
calculate_histogram(uint32_t *values, size_t size)
{
    struct histogram hist = {.size = size, .values = NULL};
    if (size == 0) {
        return hist;
    }

    hist.values = malloc(size * sizeof(uint32_t));
    if (hist.values == NULL) {
        hist.size = 0;
        return hist;
    }

    uint32_t max = values[0];
    for (size_t i = 0; i < size; i++) {
        if (values[i] > max) {
            max = values[i];
        }
        hist.values[i] = max;
    }

    return hist;
}
