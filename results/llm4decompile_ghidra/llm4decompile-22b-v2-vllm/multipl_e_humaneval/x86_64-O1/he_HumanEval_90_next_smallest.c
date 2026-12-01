struct SortReturn
SortReturn(
    ULONG *array,
    ULONG array_size)
{
    struct SortReturn ret = {0, 0, 0};
    ULONG i;
    ULONG min = 0;
    ULONG max = 0;
    UCHAR min_set = 0;

    for (i = 0; i < array_size - 1; i++)
    {
        if (min_set)
        {
            if (array[i] < min)
            {
                min = array[i];
            }
            else if (array[i] > max)
            {
                max = array[i];
            }
        }
        else
        {
            min = array[i];
            max = array[i];
            min_set = 1;
        }
    }

    if (min == max)
    {
        ret.error = 2;
    }

    ret.min = min;
    ret.max = max;

    return ret;
}
