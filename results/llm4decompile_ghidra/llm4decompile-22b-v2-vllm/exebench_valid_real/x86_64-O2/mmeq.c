int
FUN_00101160(float *ptr_1, float *ptr_2, size_t size_1, size_t size_2)
{
    size_t size = size_1 * size_2;
    for (size_t i = 0; i < size; i++)
        if (ptr_1[i] != ptr_2[i])
            return 0;
    return 1;
}
