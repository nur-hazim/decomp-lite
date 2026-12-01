size_t
count_ones(const uint8 *data, size_t size)
{
    size_t i;
    size_t count = 0;

    for (i = 0; i < size; i++)
    {
        count += data[i];
    }

    return count;
}
