void min(double *array, int length, double *result)
{
    *result = array[0];
    for (int i = 1; i < length; i++)
    {
        if (array[i] < *result)
        {
            *result = array[i];
        }
    }
}
