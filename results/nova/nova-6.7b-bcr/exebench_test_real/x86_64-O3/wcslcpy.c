static size_t func0(uint8_t *restrict buf, const uint8_t *restrict data, size_t len)
{
    size_t i = 0, j = 0;

    while (i < len - 1)
    {
        if (data[i])
            buf[j++] = data[i];
        else
            buf[j++] = 0;

        if (data[i + 1])
            buf[j++] = data[i + 1];
        else
        {
            while (data[i + 1] == 0)
                i++;
        }
        i++;
    }

    return j;
}
