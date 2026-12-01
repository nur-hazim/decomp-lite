void dot(double *result, double *a, double *b, size_t size)
{
    *result = 0;
    for (size_t i = 0; i < size; i++)
        *result += a[i] * b[i];
}
