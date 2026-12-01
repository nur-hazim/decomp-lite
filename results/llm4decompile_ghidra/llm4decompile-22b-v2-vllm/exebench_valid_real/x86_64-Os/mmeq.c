char FUN_0010112c(float *ptr1, float *ptr2, size_t size1, size_t size2)
{
    size_t total = size1 * size2;
    for (size_t i = 0; i < total; i++)
    {
        if (*ptr1++ != *ptr2++)
        {
            return 0;
        }
    }
    return 1;
}
