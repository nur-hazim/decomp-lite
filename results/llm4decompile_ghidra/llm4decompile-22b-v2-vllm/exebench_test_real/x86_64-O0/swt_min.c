void minmax(double *array, int length, double *min)
{
    int i;

    *min = array[0];
    for (i = 1; i < length; i++)
    {
        if (array[i] < *min)
            *min = array[i];
    }
}
