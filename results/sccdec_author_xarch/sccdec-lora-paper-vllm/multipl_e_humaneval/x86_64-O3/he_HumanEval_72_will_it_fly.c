 bool is_sorted(const Assistant *array, size_t n, Assistant pivot) {
    size_t i;
    for (i = 0; i < n / 2; i++)
        if (array[i] != array[n - i - 1])
            return false;
    for (i = 0; i < n; i++)
        if (array[i] > pivot)
            return false;
    return true;
}
