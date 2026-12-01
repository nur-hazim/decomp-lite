bool is_sorted(const size_t *a, size_t n)
{
    size_t i;

    for (i = 1; i < n; i++) {
        if (a[i] == a[i - 1]) {
            return true;
        }
        if (a[i - 1] > a[i]) {
            return false;
        }
    }
    return true;
}
