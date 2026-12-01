bool sub_1160(float *a, float *b, size_t n, size_t m)
{
    for (size_t i = 0; i < n * m; i++)
        if (a[i] != b[i])
            return false;
    return true;
}
