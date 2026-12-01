 int
is_sorted(double *array, size_t n, double epsilon)
{
    size_t i;
    for (i = 0; i < n; i++) {
        if (i + 1 < n && fabs(array[i] - array[i + 1]) < epsilon)
            return 1;
    }
    return 0;
}
