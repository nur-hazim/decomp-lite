struct Array
FindMinimum(struct Array array, size_t k)
{
    struct Array result = {0, NULL};
    if (k <= 0)
    {
        return result;
    }

    size_t size = array.size * sizeof(array.data[0]);
    result.data = (int*)malloc(size);
    if (!result.data)
    {
        return result;
    }

    __memcpy_chk(result.data, array.data, size, size);

    for (size_t i = 0; i < array.size - 1; ++i)
    {
        size_t min = i;
        for (size_t j = i + 1; j < array.size; ++j)
        {
            if (result.data[j] < result.data[min])
            {
                min = j;
            }
        }

        int tmp = result.data[i];
        result.data[i] = result.data[min];
        result.data[min] = tmp;
    }

    int* min = (int*)malloc(k * sizeof(int));
    if (!min)
    {
        free(result.data);
        return result;
    }

    for (size_t i = 0; i < k; ++i)
    {
        min[i] = result.data[array.size - k + i];
    }

    result.size = k;
    free(result.data);
    result.data = min;

    return result;
}
