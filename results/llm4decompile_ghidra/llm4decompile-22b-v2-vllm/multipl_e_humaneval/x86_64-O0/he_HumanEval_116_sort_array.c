struct Array
SortArray(double *array, size_t length)
{
    struct Array result = { 0, NULL };

    if (length > 0 && array != NULL)
    {
        double *copy = (double *)malloc(length * sizeof(double));

        if (copy != NULL)
        {
            memcpy(copy, array, length * sizeof(double));
            qsort(copy, length, sizeof(double), Compare);
            result.length = length;
            result.data = copy;
        }
    }

    return result;
}
