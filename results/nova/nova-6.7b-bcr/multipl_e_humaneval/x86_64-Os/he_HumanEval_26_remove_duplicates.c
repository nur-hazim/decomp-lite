static char *func0(const uint8_t *data, size_t size)
{
    size_t i, j;
    char *ret;

    if (size == 0)
        return NULL;

    for (i = 0; i < size; i++)
        if (data[i]!= data[0])
            break;
    if (i == size)
        return NULL;

    for (i = 0; i < size; i++)
        if (data[i]!= data[size - 1])
            break;
    if (i == size)
        return NULL;

    for (i = 0; i < size; i++)
        if (data[i] == 0)
            break;
    if (i == size)
        return NULL;

    ret = (char *)malloc(i * sizeof(char));
    if (ret == NULL)
        return NULL;

    for (j = 0; j < i; j++)
        if (data[j] == 0)
            ret[j] = data[i];
        else
            ret[j] = data[j];

    free(ret);
    return ret;
}
