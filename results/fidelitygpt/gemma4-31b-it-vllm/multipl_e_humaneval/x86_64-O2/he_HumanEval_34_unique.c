typedef struct {
    long *data;
    size_t size;
} Result;

Result FUN_00101160(void *input_data, long count)
{
    Result res = {NULL, 0};
    long *temp_array;
    long *unique_array;
    size_t i;
    long current_val;
    long prev_val;

    if (count != 0) {
        temp_array = malloc(count * sizeof(long));
        if (temp_array != NULL) {
            memcpy(temp_array, input_data, count * sizeof(long));
            
            if (count == 1) {
                unique_array = malloc(sizeof(long));
                if (unique_array != NULL) {
                    unique_array[0] = temp_array[0];
                    res.size = 1;
                }
            }
            else {
                // Insertion Sort to group duplicates
                for (i = 1; i < (size_t)count; ++i) {
                    current_val = temp_array[i];
                    long j = i - 1;
                    while (j >= 0 && temp_array[j] > current_val) {
                        temp_array[j + 1] = temp_array[j];
                        j--;
                    }
                    temp_array[j + 1] = current_val;
                }

                // Count unique elements
                prev_val = temp_array[0];
                res.size = 1;
                for (i = 1; i < (size_t)count; ++i) {
                    if (temp_array[i] != prev_val) {
                        res.size++;
                        prev_val = temp_array[i];
                    }
                }

                unique_array = malloc(res.size * sizeof(long));
                if (unique_array != NULL) {
                    unique_array[0] = temp_array[0];
                    size_t unique_idx = 1;
                    for (i = 1; i < (size_t)count; ++i) {
                        if (temp_array[i] != temp_array[i - 1]) {
                            unique_array[unique_idx] = temp_array[i];
                            unique_idx++;
                        }
                    }
                    res.data = unique_array;
                }
            }
            free(temp_array);
            if (res.data != NULL) {
                // The original code logic for returning the pointer and size
                // is handled by the Result struct.
            }
        }
    }

    if (res.data == NULL) {
        res.size = 0;
    }
    
    // Correcting the return structure based on the original auVar9 logic
    // where auVar9._0_8_ was the pointer and auVar9._8_8_ was the size.
    return res; //fixed
}
