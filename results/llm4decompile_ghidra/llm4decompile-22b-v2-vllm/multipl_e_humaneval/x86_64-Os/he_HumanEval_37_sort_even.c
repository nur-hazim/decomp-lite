struct ArrayOddEven MergeArraysOddEven(struct ArrayOddEven arr1, struct ArrayOddEven arr2)
{
    struct ArrayOddEven res = {0, 0};
    if (arr1.len == 0 && arr2.len == 0)
        return res;
    res.data = (int64_t*)malloc((arr1.len + arr2.len) * sizeof(int64_t));
    int64_t* tmp = (int64_t*)malloc(((arr1.len + arr2.len) + 1) / 2 * sizeof(int64_t));
    if (!res.data || !tmp)
    {
        if (res.data)
            free(res.data);
        if (tmp)
            free(tmp);
        return res;
    }
    int64_t* dst = tmp;
    int64_t* src = arr1.data;
    int64_t* src2 = arr2.data;
    int64_t len1 = arr1.len;
    int64_t len2 = arr2.len;
    int64_t len = 0;
    int64_t i = 0;
    int64_t j = 0;
    int64_t k = 0;
    while (i < len1 || j < len2)
    {
        if (i < len1)
        {
            if (i % 2 == 0)
            {
                dst[k] = src[i];
                k++;
            }
            i++;
        }
        if (j < len2)
        {
            if (j % 2 == 0)
            {
                dst[k] = src2[j];
                k++;
            }
            j++;
        }
    }
    res.len = i + j;
    i = 0;
    j = 0;
    k = 0;
    while (i < len1 || j < len2)
    {
        if (i < len1)
        {
            if (i % 2 != 0)
            {
                res.data[k] = src[i];
                k++;
            }
            i++;
        }
        if (j < len2)
        {
            if (j % 2 != 0)
            {
                res.data[k] = src2[j];
                k++;
            }
            j++;
        }
    }
    free(tmp);
    return res;
}
