static void func0(double *array, size_t length) {
    double min, max;
    double *p;

    if (length == 0)
        return;

    min = max = array[0];
    for (p = array + 1; length > 1; ++p, --length) {
        if (*p > max)
            max = *p;
        else if (*p < min)
            min = *p;
    }

    if (min == max)
        return;

    for (p = array; length > 0; ++p, --length)
        *p = (*p - min) / (max - min);
}
