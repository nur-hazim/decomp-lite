typedef struct {
    long *data;
    size_t size;
} ResultArray;

ResultArray FUN_00101180(void *input_data, size_t count, size_t result_size)
{
    ResultArray result = {NULL, 0};
    
    if (result_size <= 0) {
        return result;
    }

    size_t total_bytes = count * sizeof(long);
    long *temp_array = malloc(total_bytes);
    if (temp_array == NULL) {
        return result;
    }

    memcpy(temp_array, input_data, total_bytes);

    if (count > 1) {
        for (size_t i = 0; i < count - 1; ++i) {
            long current_val = temp_array[i];
            size_t min_idx = i;
            long min_val = current_val;

            for (size_t j = i + 1; j < count; ++j) {
                if (temp_array[j] < min_val) {
                    min_val = temp_array[j];
                    min_idx = j;
                }
            }
            
            temp_array[min_idx] = current_val;
            temp_array[i] = min_val;
        }
    }

    long *final_data = malloc(result_size * sizeof(long));
    if (final_data != NULL) {
        memcpy(final_data, &temp_array[count - result_size], result_size * sizeof(long));
        free(temp_array);
        result.data = final_data;
        result.size = result_size;
    } else {
        free(temp_array);
    }

    return result;
} //fixed
