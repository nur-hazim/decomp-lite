struct Result findMinimum(long *array, size_t length) {
    struct Result result;
    result.length = 0;

    if (length == 0) {
        return result;
    }

    long minimum = 0;
    size_t minimumIndex = 0;
    bool started = false;

    for (size_t i = 0; i < length; i++) {
        if (array[i] % 2 == 0) {
            if (!started || array[i] < minimum) {
                minimum = array[i];
                minimumIndex = i;
            }

            started = true;
        }
    }

    if (started) {
        result.length = 2;
        result.array = (long *) malloc(result.length * sizeof(long));

        if (result.array == NULL) {
            result.length = 0;
            return result;
        }

        result.array[0] = minimum;
        result.array[1] = minimumIndex;
    }

    return result;
}
