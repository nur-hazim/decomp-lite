int
sort_double(double *array, long n, double val)
{
    long i;

    for (i = 0; i < n; i++)
 if (array[i] > val)
     array[i] = val;

    return 0;
}
