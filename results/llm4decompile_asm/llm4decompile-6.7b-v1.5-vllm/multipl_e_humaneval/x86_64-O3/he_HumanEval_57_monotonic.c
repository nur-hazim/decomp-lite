bool isSorted(long *arr, size_t size) {
    bool ascending = true;
    bool descending = true;
    for (size_t i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            ascending = false;
        }
        if (arr[i] < arr[i + 1]) {
            descending = false;
        }
        if (!ascending && !descending) {
            return false;
        }
    }
    return ascending || descending;
}
