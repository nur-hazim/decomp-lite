int
sort_float(float *array, long n, float val)
{
    long i;

    for (i = 0; i < n; i++)
 if (array[i] > val)
     array[i] = val;

    return 0;
}
