typedef struct {
    void *data;
    size_t size;
} Result;

Result FUN_00101160(long *arr1, ulong size1, long *arr2, ulong size2)
{
    long *temp1;
    long *temp2;
    long *intersect_temp;
    void *final_result = NULL;
    size_t intersect_count = 0;
    size_t i, j;

    if ((size1 != 0) && (size2 != 0)) {
        temp1 = (long *)malloc(size1 * sizeof(long));
        temp2 = (long *)malloc(size2 * sizeof(long));

        if ((temp1 != NULL) && (temp2 != NULL)) {
            memcpy(temp1, arr1, size1 * sizeof(long));
            memcpy(temp2, arr2, size2 * sizeof(long));

            // Shell sort for temp1
            for (size_t gap = size1 / 2; gap > 0; gap /= 2) {
                for (i = gap; i < size1; i++) {
                    long temp_val = temp1[i];
                    j = i;
                    while (j >= gap && temp1[j - gap] > temp_val) {
                        temp1[j] = temp1[j - gap];
                        j -= gap;
                    }
                    temp1[j] = temp_val;
                }
            }

            // Shell sort for temp2
            for (size_t gap = size2 / 2; gap > 0; gap /= 2) {
                for (i = gap; i < size2; i++) {
                    long temp_val = temp2[i];
                    j = i;
                    while (j >= gap && temp2[j - gap] > temp_val) {
                        temp2[j] = temp2[j - gap];
                        j -= gap;
                    }
                    temp2[j] = temp_val;
                }
            }

            size_t min_size = (size1 < size2) ? size1 : size2;
            intersect_temp = (long *)malloc(min_size * sizeof(long));

            if (intersect_temp != NULL) {
                i = 0;
                j = 0;
                while (i < size1 && j < size2) {
                    if (temp1[i] < temp2[j]) {
                        i++;
                    } else if (temp1[i] > temp2[j]) {
                        j++;
                    } else {
                        if (intersect_count == 0 || temp1[i] != intersect_temp[intersect_count - 1]) {
                            intersect_temp[intersect_count] = temp1[i];
                            intersect_count++;
                        }
                        i++;
                        j++;
                    }
                }

                if (intersect_count != 0) {
                    final_result = malloc(intersect_count * sizeof(long));
                    if (final_result != NULL) {
                        memcpy(final_result, intersect_temp, intersect_count * sizeof(long));
                    }
                }
                free(intersect_temp);
            }
            free(temp1);
            free(temp2);
        } else {
            if (temp1) free(temp1);
            if (temp2) free(temp2);
        }
    }

    Result res;
    res.data = final_result;
    res.size = intersect_count;
    return res;
} //fixed
