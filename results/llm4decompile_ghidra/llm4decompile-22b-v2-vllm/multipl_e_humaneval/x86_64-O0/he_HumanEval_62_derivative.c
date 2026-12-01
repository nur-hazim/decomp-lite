struct Array
FUN_00101119(double *ptr, size_t size)
{
    struct Array ret = { .size = 0, .data = NULL };
    if (size > 1)
    {
        ret.data = malloc((size - 1) * sizeof(double));
        if (ret.data != NULL)
        {
            for (size_t i = 1; i < size; i++)
                ret.data[i - 1] = ptr[i] * i;
            ret.size = size - 1;
        }
    }
    return ret;
}
