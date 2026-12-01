bool is_sorted(uint32_t *a, size_t length)
{
    bool ascending = true;
    bool descending = true;

    for (size_t i = 0; i < length - 1; i++) {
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

    return true;
}
