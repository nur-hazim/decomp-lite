void minmax(double *array, int n, double *min)
{
    int i;
    *min = array[0];
    for (i = 1; i < n; i++)
    {
        if (array[i] < *min)
        {
            *min = array[i];
        }
    }
}
