void
FUN_0010112e(double *result, double *a, double *b, size_t size)
{
    size_t i;
    *result = 0;
    for (i = 0; i < size; i++) {
        *result += a[i] * b[i];
    }
}
