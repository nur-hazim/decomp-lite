void
maxabs (float *maxval, int *maxloc, float *array, int n)
{
    int i;
    float maxv;
    int maxl;

    maxv = -1.0;
    maxl = -1;
    for (i = 0; i < n; i++)
    {
        if (array[i] > maxv)
        {
            maxv = array[i];
            maxl = i;
        }
    }
    if (maxval != NULL)
        *maxval = maxv;
    if (maxloc != NULL)
        *maxloc = maxl;
}
