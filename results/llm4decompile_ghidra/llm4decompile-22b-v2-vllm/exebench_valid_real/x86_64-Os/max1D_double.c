void FUN_0010112c(double *array, int length, double *result)
{
    int i;
    result[0] = -1;
    result[1] = -1e100;
    for(i = 0; i < length; i++)
    {
        if(array[i] > result[1])
        {
            result[0] = i;
            result[1] = array[i];
        }
    }
}
