static size_t func0(const uint8_t *a, size_t a_len, const uint8_t *b)
{
    size_t *d = h2o_mem_alloc(a_len * sizeof(*d));
    size_t i;

    if (a_len == 0)
        return 0;

    if (d == NULL)
        return SIZE_MAX;

    for (i = 0; i < a_len; ++i)
        d[i] = (size_t)a[i] - (size_t)b[i];

    if (a_len % 2 == 0) {
        for (i = 0; i < a_len; i += 2) {
            int32_t x = (int32_t)d[i] - (int32_t)d[i + 1];
            if (x < 0)
                x = -x;
            d[i] = x;
        }
    }

    return d[0];
}
