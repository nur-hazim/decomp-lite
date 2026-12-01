long * sub_1119(long n)
{
    long i;
    long *arr;

    arr = malloc((n + 1) * sizeof(long));
    if (arr == NULL)
    {
        return NULL;
    }

    for (i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            arr[i] = (i / 2) + 1;
        }
        else
        {
            if (i == 1)
            {
                arr[i] = 3;
            }
            else
            {
                arr[i] = arr[i - 1] + arr[i - 2] + ((i + 1) / 2);
            }
        }
    }

    return arr;
}
