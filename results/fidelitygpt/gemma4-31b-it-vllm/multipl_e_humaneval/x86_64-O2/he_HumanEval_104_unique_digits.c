typedef struct {
    void *data;
    unsigned long size;
} Result;

Result FUN_00101160(unsigned long *input_array, long array_len)
{
    unsigned long *temp_buffer;
    unsigned long *end_ptr;
    unsigned long current_val;
    unsigned long filtered_count = 0;
    long i;
    void *final_result = NULL;

    if (array_len == 0 || (temp_buffer = malloc(array_len * sizeof(unsigned long))) == NULL) {
        return (Result){NULL, 0};
    }

    end_ptr = input_array + array_len;
    while (input_array != end_ptr) {
        current_val = *input_array;
        if (current_val != 0) {
            unsigned long temp_val = current_val;
            bool is_valid = true;
            if (temp_val > 0) {
                while (temp_val > 0) {
                    if ((temp_val & 1) == 0) {
                        is_valid = false;
                        break;
                    }
                    temp_val /= 10;
                }
            }
            if (is_valid) {
                temp_buffer[filtered_count++] = current_val;
            }
        }
        input_array++;
    }

    if (filtered_count >= 2) {
        // Insertion Sort
        for (i = 1; i < (long)filtered_count; i++) {
            unsigned long key = temp_buffer[i];
            long j = i - 1;
            while (j >= 0 && temp_buffer[j] > key) {
                temp_buffer[j + 1] = temp_buffer[j];
                j--;
            }
            temp_buffer[j + 1] = key;
        }

        size_t total_size = filtered_count * sizeof(unsigned long);
        final_result = malloc(total_size);
        if (final_result == NULL) {
            free(temp_buffer);
            return (Result){NULL, 0};
        }
        memcpy(final_result, temp_buffer, total_size);
    }

    free(temp_buffer);
    return (Result){final_result, filtered_count};
} //fixed
