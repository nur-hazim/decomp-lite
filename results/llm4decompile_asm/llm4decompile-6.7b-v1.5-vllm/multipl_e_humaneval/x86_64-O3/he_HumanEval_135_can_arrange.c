long
max_index(long *array, size_t n)
{
    long i, max;

    if (n < 2)
        return -1;

    max = n - 1;
    for (i = n - 2; i >= 0; i--)
        if (array[i] > array[max])
            max = i;

    return max;
}
