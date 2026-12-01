typedef struct {
    void *data;
    ulong size;
} Result;

Result FUN_00101160(long *arr1, ulong size1, long *arr2, ulong size2)
{
    Result res = {NULL, 0};
    if (size1 == 0 || size2 == 0) {
        return res;
    }

    long *tmp1 = malloc(size1 * sizeof(long));
    long *tmp2 = malloc(size2 * sizeof(long));

    if (tmp1 == NULL || tmp2 == NULL) {
        free(tmp1);
        free(tmp2);
        return res;
    }

    memcpy(tmp1, arr1, size1 * sizeof(long));
    memcpy(tmp2, arr2, size2 * sizeof(long));

    // Shell sort for tmp1
    for (ulong gap = size1 >> 1; gap > 0; gap >>= 1) {
        for (ulong i = gap; i < size1; i++) {
            long temp = tmp1[i];
            long *curr = &tmp1[i];
            long *prev = &tmp1[i - gap];
            while (prev >= tmp1 && *prev > temp) {
                *curr = *prev;
                curr = prev;
                prev -= gap;
            }
            *curr = temp;
        }
    }

    // Shell sort for tmp2
    for (ulong gap = size2 >> 1; gap > 0; gap >>= 1) {
        for (ulong i = gap; i < size2; i++) {
            long temp = tmp2[i];
            long *curr = &tmp2[i];
            long *prev = &tmp2[i - gap];
            while (prev >= tmp2 && *prev > temp) {
                *curr = *prev;
                curr = prev;
                prev -= gap;
            }
            *curr = temp;
        }
    }

    ulong min_size = (size1 < size2) ? size1 : size2;
    long *intersect = malloc(min_size * sizeof(long));
    if (intersect != NULL) {
        ulong i = 0, j = 0, k = 0;
        while (i < size1 && j < size2) {
            if (tmp1[i] < tmp2[j]) {
                i++;
            } else if (tmp1[i] > tmp2[j]) {
                j++;
            } else {
                if (k == 0 || tmp1[i] != intersect[k - 1]) {
                    intersect[k++] = tmp1[i];
                }
                i++;
                j++;
            }
        }

        if (k != 0) {
            res.data = malloc(k * sizeof(long));
            if (res.data != NULL) {
                memcpy(res.data, intersect, k * sizeof(long));
                res.size = k;
            }
        }
        free(intersect);
    }

    free(tmp1);
    free(tmp2);
    return res;
} //fixed
