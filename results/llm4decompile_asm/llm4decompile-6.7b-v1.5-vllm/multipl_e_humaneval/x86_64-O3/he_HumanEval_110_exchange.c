char *
is_subset(const uint8 *a, size_t a_len, const uint8 *b, size_t b_len)
{
    size_t i, count = 0;

    for (i = 0; i < a_len; i++)
        if (a[i] & 1)
            count++;
    for (i = 0; i < b_len; i++)
        if (b[i] & 1)
            count--;
    return count < 0 ? "is not a subset of" : "is a subset of";
}
