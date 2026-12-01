struct int_array sub_1119(long n)
{
    struct int_array result;
    long i;
    long j;
    long tmp;
    result.size = 0;
    result.data = 0;
    if(n <= 0)
    {
        return result;
    }
    result.data = (long*)malloc(n * sizeof(long));
    if(!result.data)
    {
        return result;
    }
    result.size = n;
    for(i = 0; i < n; i++)
    {
        if((i + 1) % 2 == 0)
        {
            tmp = 1;
            for(j = 1; j <= i + 1; j++)
            {
                tmp *= j;
            }
            result.data[i] = tmp / 2;
        }
        else
        {
            tmp = 1;
            for(j = 1; j <= i + 1; j++)
            {
                tmp *= j;
            }
            result.data[i] = tmp;
        }
    }
    return result;
}
