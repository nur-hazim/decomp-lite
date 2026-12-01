typedef struct {
    void *data;
    ulong size;
} Result;

Result FUN_00101159(void *source_array, ulong element_count, ulong result_count)
{
    Result res;
    long *temp_array;
    ulong i, j, min_idx;

    if (result_count < 1) {
        res.data = NULL;
        res.size = 0;
    }
    else {
        temp_array = malloc(element_count * sizeof(long));
        if (temp_array == NULL) {
            res.data = NULL;
            res.size = 0;
        }
        else {
            memcpy(temp_array, source_array, element_count * sizeof(long));
            
            // Selection Sort to sort the array in descending order
            for (i = 0; i < element_count - 1; i++) {
                min_idx = i;
                for (j = i + 1; j < element_count; j++) {
                    if (temp_array[j] < temp_array[min_idx]) {
                        min_idx = j;
                    }
                }
                long temp_val = temp_array[min_idx];
                temp_array[min_idx] = temp_array[i];
                temp_array[i] = temp_val;
            }

            long *result_array = malloc(result_count * sizeof(long));
            if (result_array == NULL) {
                free(temp_array);
                res.data = NULL;
                res.size = 0;
            }
            else {
                // Copy the largest elements (which are at the end of the sorted array)
                for (i = 0; i < result_count; i++) {
                    result_array[i] = temp_array[i + (element_count - result_count)];
                }
                free(temp_array);
                res.data = result_array;
                res.size = result_count;
            }
        }
    }
    return res;
} //fixed
