bool
is_sorted(const u32 *a, size_t n, u32 max)
{
    size_t i;

    for (i = 0; i < n; i++) {
        if (a[i] > max) {
            return false;
        }
    }

    return true;
}
