typedef struct {
    void *data;
    long size;
} Result;

Result FUN_00101159(long *arr1, ulong size1, long *arr2, ulong size2)
{
    Result res;
    long *tmp1;
    long *tmp2;
    long *intersection;
    long intersect_count = 0;

    if (size1 == 0 || size2 == 0) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    tmp1 = malloc(size1 * sizeof(long));
    tmp2 = malloc(size2 * sizeof(long));

    if (tmp1 == NULL || tmp2 == NULL) {
        free(tmp1);
        free(tmp2);
        res.data = NULL;
        res.size = 0;
        return res;
    }

    memcpy(tmp1, arr1, size1 * sizeof(long));
    memcpy(tmp2, arr2, size2 * sizeof(long));

    // Shell sort for tmp1
    for (ulong gap = size1 / 2; gap > 0; gap /= 2) {
        for (ulong i = gap; i < size1; i++) {
            long temp = tmp1[i];
            ulong j;
            for (j = i; j >= gap && tmp1[j - gap] > temp; j -= gap) {
                tmp1[j] = tmp1[j - gap];
            }
            tmp1[j] = temp;
        }
    }

    // Shell sort for tmp2
    for (ulong gap = size2 / 2; gap > 0; gap /= 2) {
        for (ulong i = gap; i < size2; i++) {
            long temp = tmp2[i];
            ulong j;
            for (j = i; j >= gap && tmp2[j - gap] > temp; j -= gap) {
                tmp2[j] = tmp2[j - gap];
            }
            tmp2[j] = temp;
        }
    }

    ulong min_size = (size1 < size2) ? size1 : size2;
    intersection = malloc(min_size * sizeof(long));

    if (intersection == NULL) {
        free(tmp1);
        free(tmp2);
        res.data = NULL;
        res.size = 0;
        return res;
    }

    ulong i = 0, j = 0;
    while (i < size1 && j < size2) {
        if (tmp1[i] < tmp2[j]) {
            i++;
        } else if (tmp2[j] < tmp1[i]) {
            j++;
        } else {
            // Handle duplicates in intersection
            if (intersect_count == 0 || tmp1[i] != intersection[intersect_count - 1]) {
                intersection[intersect_count++] = tmp1[i];
            }
            i++;
            j++;
        }
    }

    res.data = NULL;
    if (intersect_count != 0) {
        res.data = malloc(intersect_count * sizeof(long));
        if (res.data != NULL) {
            memcpy(res.data, intersection, intersect_count * sizeof(long));
        }
    }
    res.size = intersect_count;

    free(tmp1);
    free(tmp2);
    free(intersection);

    return res;
} //fixed
