void FUN_00101100(double *array, int *n, double *cutpoints, int *nc, double *mean)
{
    int i, j, count;
    *mean = 0;
    for (j = 0; j < *nc; j++)
    {
        count = 0;
        for (i = 0; i < *n; i++)
        {
            if (array[i] < cutpoints[j])
                count--;
            else if (array[i] > cutpoints[j])
                count++;
        }
        *mean += (double) count / (double) *nc;
    }
    *mean = *mean / (double) *n;
}
