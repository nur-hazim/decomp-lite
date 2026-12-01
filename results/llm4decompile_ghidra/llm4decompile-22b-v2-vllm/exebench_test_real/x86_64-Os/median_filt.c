float FUN_0010114c(float *array)
{
    float temp[8] = {0};
    int i = 0;
    int j = 0;
    int k = 0;
    int flag = 0;
    for (i = 0; i < 8; i++)
    {
        flag = 1;
        for (j = i - 1; j >= 0; j--)
        {
            if (flag == 1)
            {
                if (array[i] > temp[j])
                {
                    if (j == i - 1)
                    {
                        temp[j] = array[i];
                    }
                    else
                    {
                        for (k = i; k > j; k--)
                        {
                            temp[k] = temp[k - 1];
                        }
                        temp[j] = array[i];
                    }
                    flag = 0;
                }
            }
            else
            {
                flag = 0;
            }
        }
        if (flag == 1)
        {
            for (j = i; j >= 0; j--)
            {
                temp[j] = temp[j - 1];
            }
            temp[0] = array[i];
        }
    }
    return temp[4];
}
