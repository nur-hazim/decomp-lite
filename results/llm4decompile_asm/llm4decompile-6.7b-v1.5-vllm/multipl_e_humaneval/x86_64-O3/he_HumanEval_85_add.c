size_t
count_ones(const uint8 *data, size_t size)
{
    size_t i, count = 0;

    for (i = 1; i < size; i++)
        count += data[i] & 1;

    return count;
}
