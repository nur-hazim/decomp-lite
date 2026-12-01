static size_t func0(const uint8_t *p, size_t sz)
{
    size_t i, sum = 0;

    for (i = 1; i < sz; i++)
        sum += p[i] + (p[i - 1] & 1);
    if (sz > 0)
        sum += p[0] & 1;
    return sum;
}
