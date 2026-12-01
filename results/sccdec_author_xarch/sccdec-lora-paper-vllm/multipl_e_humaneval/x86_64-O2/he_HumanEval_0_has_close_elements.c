 int
is_sorted(double *array, size_t size, double epsilon)
{
    size_t i;
    for (i = 0; i < size; i++) {
        if (i + 1 < size && fabs(array[i] - array[i + 1]) < epsilon)
            return 1;
    }
    return 0;
}
