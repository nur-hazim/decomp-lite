typedef struct {
    void **data;
    size_t unique_count;
} UniqueArray;

UniqueArray FUN_00101159(void **input_array, long count)
{
    UniqueArray result;
    void **temp_array;
    long i;
    long j;
    void *current_val;
    long unique_idx;
    void **unique_array;

    result.data = NULL;
    result.unique_count = 0;

    if (count != 0) {
        temp_array = malloc(count * sizeof(void *));
        if (temp_array != NULL) {
            memcpy(temp_array, input_array, count * sizeof(void *));
            
            // Insertion Sort to group identical elements
            for (i = 1; i < count; i++) {
                current_val = temp_array[i];
                j = i - 1;
                while (j >= 0 && (long)temp_array[j] > (long)current_val) {
                    temp_array[j + 1] = temp_array[j];
                    j--;
                }
                temp_array[j + 1] = current_val;
            }

            // Count unique elements
            unique_idx = 1;
            for (i = 1; i < count; i++) {
                if (temp_array[i] != temp_array[i - 1]) {
                    unique_idx++;
                }
            }

            unique_array = malloc(unique_idx * sizeof(void *));
            if (unique_array != NULL) {
                long write_idx = 0;
                unique_array[write_idx++] = temp_array[0];
                for (i = 1; i < count; i++) {
                    if (temp_array[i] != temp_array[i - 1]) {
                        unique_array[write_idx++] = temp_array[i];
                    }
                }
                result.data = unique_array;
                result.unique_count = unique_idx;
                free(temp_array);
            } else {
                free(temp_array);
            }
        }
    }
    return result;
} //fixed
