int __attribute__((noinline))
check_equal(const float *a, const float *b, size_t nelem, size_t elem_size)
{
    size_t i;
    for (i = 0; i < nelem * elem_size; i++)
        if (a[i] != b[i])
            return 0;
    return 1;
}
