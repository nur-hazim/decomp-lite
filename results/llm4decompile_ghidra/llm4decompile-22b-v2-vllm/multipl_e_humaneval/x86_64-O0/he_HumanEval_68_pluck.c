struct Result findMinMax(long *array, size_t length)
{
    struct Result result;
    result.length = 0;
    result.index = 0;

    if (length == 0)
    {
        return result;
    }

    long min = 0;
    long max = 0;
    size_t index = 0;
    int flag = 0;

    for (size_t i = 0; i < length; i++)
    {
        if (array[i] % 2 == 0)
        {
            if (flag == 0 || min > array[i])
            {
                flag = 1;
                min = array[i];
                index = i;
            }
        }
    }

    if (flag == 0)
    {
        return result;
    }

    result.index = index;
    result.length = 2;

    long *buffer = (long *)malloc(result.length * sizeof(long));

    if (buffer == NULL)
    {
        result.length = 0;
        return result;
    }

    buffer[0] = min;
    buffer[1] = max;

    return result;
}
