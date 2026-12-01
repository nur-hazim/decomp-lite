struct Array
GetArrayMax(struct Array arr)
{
    struct Array res;
    res.length = 0;
    res.data = NULL;

    if (arr.length == 0)
        return res;

    res.data = (long long*)malloc(arr.length * sizeof(long long));
    if (res.data == NULL)
        return res;

    res.length = arr.length;
    long long max = arr.data[0];
    for (int i = 0; i < arr.length; i++)
    {
        if (arr.data[i] > max)
            max = arr.data[i];
        res.data[i] = max;
    }

    return res;
}
