bool is_sorted(const long int *a, size_t size) {
    bool ascending = true;
    bool descending = true;

    for (size_t i = 0; i < size - 1; i++) {
        if (a[i] > a[i + 1]) {
            ascending = false;
        }

        if (a[i] < a[i + 1]) {
            descending = false;
        }

        if (!ascending && !descending) {
            return false;
        }
    }

    return ascending || descending;
}
