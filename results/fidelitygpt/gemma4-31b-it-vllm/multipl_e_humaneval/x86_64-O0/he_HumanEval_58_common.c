typedef struct {
    void *ptr;
    ulong size;
} Result;

Result FUN_00101159(long *array1, ulong size1, long *array2, ulong size2)
{
    Result res;
    long *temp_arr1;
    long *temp_arr2;
    long *intersection;
    ulong i, j, k;
    long val;

    if (size1 == 0 || size2 == 0) {
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    temp_arr1 = malloc(size1 * sizeof(long));
    temp_arr2 = malloc(size2 * sizeof(long));

    if (temp_arr1 == NULL || temp_arr2 == NULL) {
        free(temp_arr1);
        free(temp_arr2);
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    memcpy(temp_arr1, array1, size1 * sizeof(long));
    memcpy(temp_arr2, array2, size2 * sizeof(long));

    // Shell sort for temp_arr1
    for (i = size1 / 2; i > 0; i /= 2) {
        for (j = i; j < size1; j++) {
            val = temp_arr1[j];
            k = j;
            while (k >= i && temp_arr1[k - i] > val) {
                temp_arr1[k] = temp_arr1[k - i];
                k -= i;
            }
            temp_arr1[k] = val;
        }
    }

    // Shell sort for temp_arr2
    for (i = size2 / 2; i > 0; i /= 2) {
        for (j = i; j < size2; j++) {
            val = temp_arr2[j];
            k = j;
            while (k >= i && temp_arr2[k - i] > val) {
                temp_arr2[k] = temp_arr2[k - i];
                k -= i;
            }
            temp_arr2[k] = val;
        }
    }

    ulong min_size = (size1 < size2) ? size1 : size2;
    intersection = malloc(min_size * sizeof(long));
    if (intersection == NULL) {
        free(temp_arr1);
        free(temp_arr2);
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    ulong p1 = 0, p2 = 0, intersect_count = 0;
    while (p1 < size1 && p2 < size2) {
        if (temp_arr1[p1] < temp_arr2[p2]) {
            p1++;
        } else if (temp_arr2[p2] < temp_arr1[p1]) {
            p2++;
        } else {
            if (intersect_count == 0 || intersection[intersect_count - 1] != temp_arr1[p1]) {
                intersection[intersect_count] = temp_arr1[p1];
                intersect_count++;
            }
            p1++;
            p2++;
        }
    }

    res.ptr = NULL;
    if (intersect_count != 0) {
        res.ptr = malloc(intersect_count * sizeof(long));
        if (res.ptr != NULL) {
            memcpy(res.ptr, intersection, intersect_count * sizeof(long));
        }
    }
    res.size = intersect_count;

    free(temp_arr1);
    free(temp_arr2);
    free(intersection);

    return res;
} //fixed
