float FUN_0010114e(float *array)
{
    float temp[9];
    int i,j,k;
    int flag;

    for (i=0; i<9; i++)
    {
        temp[i] = 0;
    }

    for (i=0; i<9; i++)
    {
        flag = 1;
        for (j=i-1; j>=0; j--)
        {
            if ((flag==1) && (array[i]>temp[j]))
            {
                if (j==i-1)
                {
                    temp[j] = array[i];
                    flag = 0;
                }
                else
                {
                    for (k=i-1; k>=j; k--)
                    {
                        temp[k+1] = temp[k];
                    }
                    temp[j] = array[i];
                    flag = 0;
                }
            }
        }
        if (flag==1)
        {
            for (j=i-1; j>=0; j--)
            {
                temp[j+1] = temp[j];
            }
            temp[0] = array[i];
        }
    }

    return temp[4];
}
