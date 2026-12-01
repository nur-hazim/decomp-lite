bool
is_zero(const u8 *x, size_t n)
{
    size_t i;

    for (i = 0; i < n; i++) {
        if (x[i] != 0) {
            return false;
        }
    }

    return true;
}
