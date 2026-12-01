 bool isSorted(long *array, size_t n) {
    bool increasing = true;
    bool decreasing = true;
    for (size_t i = 0; i < n - 1; i++) {
        if (array[i] > array[i + 1])
            increasing = false;
        if (array[i] < array[i + 1])
            decreasing = false;
        if (!increasing && !decreasing)
            return false;
    }
    return increasing || decreasing;
}
