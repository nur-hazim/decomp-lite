struct Intersection Intersection(long *nums1, size_t sizeNums1, long *nums2, size_t sizeNums2)
{
    struct Intersection result = {NULL, 0};
    if (sizeNums1 == 0 || sizeNums2 == 0)
    {
        return result;
    }

    long *nums1Cpy = (long *)malloc(sizeNums1 * sizeof(long));
    long *nums2Cpy = (long *)malloc(sizeNums2 * sizeof(long));
    if (nums1Cpy == NULL || nums2Cpy == NULL)
    {
        free(nums1Cpy);
        free(nums2Cpy);
        return result;
    }
    __memcpy_chk(nums1Cpy, nums1, sizeNums1 * sizeof(long), sizeNums1 * sizeof(long));
    __memcpy_chk(nums2Cpy, nums2, sizeNums2 * sizeof(long), sizeNums2 * sizeof(long));


    size_t gap = sizeNums1;
    while ((gap = gap >> 1) > 0)
    {
        size_t i = gap;
        while (i < sizeNums1)
        {
            size_t j = i;
            while (j >= gap && nums1Cpy[j] < nums1Cpy[j - gap])
            {
                long tmp = nums1Cpy[j];
                size_t k = j - gap;
                do
                {
                    nums1Cpy[j] = nums1Cpy[k];
                    j = k;
                }
                while ((k = k - gap) >= gap && k >= 0);
                nums1Cpy[j] = tmp;
            }
            i++;
        }
    }


    gap = sizeNums2;
    while ((gap = gap >> 1) > 0)
    {
        size_t i = gap;
        while (i < sizeNums2)
        {
            size_t j = i;
            while (j >= gap && nums2Cpy[j] < nums2Cpy[j - gap])
            {
                long tmp = nums2Cpy[j];
                size_t k = j - gap;
                do
                {
                    nums2Cpy[j] = nums2Cpy[k];
                    j = k;
                }
                while ((k = k - gap) >= gap && k >= 0);
                nums2Cpy[j] = tmp;
            }
            i++;
        }
    }


    size_t size = sizeNums1 < sizeNums2 ? sizeNums1 : sizeNums2;
    long *tmp = (long *)malloc(size * sizeof(long));
    if (tmp == NULL)
    {
        free(nums1Cpy);
        free(nums2Cpy);
        return result;
    }

    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    while (i < sizeNums1 && j < sizeNums2)
    {
        if (nums1Cpy[i] < nums2Cpy[j])
        {
            i++;
        }
        else if (nums1Cpy[i] > nums2Cpy[j])
        {
            j++;
        }
        else
        {
            if (k == 0 || tmp[k - 1] != nums1Cpy[i])
            {
                tmp[k++] = nums1Cpy[i];
            }
            i++;
            j++;
        }
    }

    if (k > 0)
    {
        result.size = k;
        result.data = (long *)malloc(k * sizeof(long));
        if (result.data != NULL)
        {
            __memcpy_chk(result.data, tmp, k * sizeof(long), k * sizeof(long));
        }
    }

    free(nums1Cpy);
    free(nums2Cpy);
    free(tmp);

    return result;
}
