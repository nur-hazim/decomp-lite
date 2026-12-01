typedef struct {
    void *data;
    size_t size;
} Result;

Result FUN_00101159(long *arr1, ulong size1, long *arr2, ulong size2)
{
    Result res;
    long *temp1;
    long *temp2;
    long *intersect;
    size_t intersect_count = 0;
    size_t min_size;

    res.data = NULL;
    res.size = 0;

    if ((size1 != 0) && (size2 != 0)) {
        temp1 = (long *)malloc(size1 * sizeof(long));
        temp2 = (long *)malloc(size2 * sizeof(long));

        if ((temp1 != NULL) && (temp2 != NULL)) {
            memcpy(temp1, arr1, size1 * sizeof(long));
            memcpy(temp2, arr2, size2 * sizeof(long));

            // Shell sort for temp1
            for (ulong gap = size1 / 2; gap > 0; gap /= 2) {
                for (size_t i = gap; i < size1; i++) {
                    long val = temp1[i];
                    long *ptr = &temp1[i];
                    while (ptr - gap >= temp1 && (ptr - gap)[0] > val) {
                        *ptr = (ptr - gap)[0];
                        ptr -= gap;
                    }
                    *ptr = val;
                }
            }

            // Shell sort for temp2
            for (ulong gap = size2 / 2; gap > 0; gap /= 2) {
                for (size_t i = gap; i < size2; i++) {
                    long val = temp2[i];
                    long *ptr = &temp2[i];
                    while (ptr - gap >= temp2 && (ptr - gap)[0] > val) {
                        *ptr = (ptr - gap)[0];
                        ptr -= gap;
                    }
                    *ptr = val;
                }
            }

            min_size = (size1 < size2) ? size1 : size2;
            intersect = (long *)malloc(min_size * sizeof(long));

            if (intersect != NULL) {
                size_t i = 0, j = 0;
                while (i < size1 && j < size2) {
                    if (temp1[i] < temp2[j]) {
                        i++;
                    } else if (temp1[i] > temp2[j]) {
                        j++;
                    } else {
                        // Found intersection, check for uniqueness
                        if (intersect_count == 0 || temp1[i] != intersect[intersect_count - 1]) {
                            intersect[intersect_count++] = temp1[i];
                        }
                        i++;
                        j++;
                    }
                }

                if (intersect_count != 0) {
                    res.size = intersect_count;
                    res.data = malloc(intersect_count * sizeof(long));
                    if (res.data != NULL) {
                        memcpy(res.data, intersect, intersect_count * sizeof(long));
                    }
                }
                free(intersect);
            }
            free(temp1);
            free(temp2);
        } else {
            if (temp1) free(temp1);
            if (temp2) free(temp2);
        }
    }

    return res;
} //fixed
