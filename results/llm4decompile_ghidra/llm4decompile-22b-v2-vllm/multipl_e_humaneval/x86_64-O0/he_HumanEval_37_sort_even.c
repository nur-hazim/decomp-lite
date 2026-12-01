struct ArrayOddEven
ArrayOddEven(struct Array a)
{
    struct ArrayOddEven r;
    r.size = a.size;
    r.data = NULL;
    if (r.size == 0)
        return r;

    r.data = (long *)malloc(r.size * sizeof(long));
    long *temp = (long *)malloc(((r.size + 1) / 2) * sizeof(long));
    if (r.data == NULL || temp == NULL)
    {
        if (r.data != NULL)
            free(r.data);
        if (temp != NULL)
            free(temp);
        r.data = NULL;
        r.size = 0;
        return r;
    }

    long j = 0;
    for (long i = 0; i < a.size; i++)
    {
        if (i % 2 == 0)
        {
            temp[j] = a.data[i];
            j++;
        }
    }

    for (long i = 1; i < ((r.size + 1) / 2); i++)
    {
        long to_insert = temp[i];
        int j = i - 1;
        while (j >= 0 && temp[j] > to_insert)
        {
            temp[j + 1] = temp[j];
            j = j - 1;
        }
        temp[j + 1] = to_insert;
    }

    j = 0;
    for (long i = 0; i < a.size; i++)
    {
        if (i % 2 == 0)
        {
            r.data[i] = temp[j];
            j++;
        }
        else
        {
            r.data[i] = a.data[i];
        }
    }

    free(temp);
    return r;
}
