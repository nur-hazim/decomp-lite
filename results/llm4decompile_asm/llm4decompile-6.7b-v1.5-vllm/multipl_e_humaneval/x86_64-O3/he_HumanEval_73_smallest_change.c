size_t
count_equal(const u8 *a, size_t len)
{
    size_t i, n = 0;

    for (i = 0; i < len / 2; i++)
        if (a[i] != a[len - i - 1])
            n++;

    return n;
}
