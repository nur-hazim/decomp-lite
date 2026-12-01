typedef struct {
    void *data;
    unsigned long count;
} Result;

Result FUN_00101160(unsigned long *input_array, long array_size)
{
    unsigned long *end_ptr;
    unsigned long *temp_buffer;
    unsigned long valid_count;
    void *final_result;
    size_t buffer_size;

    if (array_size == 0 || (temp_buffer = malloc(array_size * sizeof(unsigned long))) == NULL) {
        final_result = NULL;
        valid_count = 0;
    }
    else {
        end_ptr = input_array + array_size;
        valid_count = 0;
        while (input_array != end_ptr) {
            unsigned long current_val = *input_array;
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
                    temp_buffer[valid_count] = current_val;
                    valid_count++;
                }
            }
            input_array++;
        }

        if (valid_count < 2) {
            if (valid_count == 0) {
                final_result = NULL;
            } else {
                // Handle case where valid_count is 1 (though logic below suggests sorting for 2+)
                buffer_size = valid_count * sizeof(unsigned long);
                final_result = malloc(buffer_size);
                if (final_result == NULL) {
                    free(temp_buffer);
                    final_result = NULL;
                } else {
                    memcpy(final_result, temp_buffer, buffer_size);
                }
            }
        }
        else {
            // Insertion Sort
            for (unsigned long i = 1; i < valid_count; i++) {
                unsigned long key = temp_buffer[i];
                long j = (long)i - 1;
                while (j >= 0 && temp_buffer[j] > key) {
                    temp_buffer[j + 1] = temp_buffer[j];
                    j--;
                }
                temp_buffer[j + 1] = key;
            }
            buffer_size = valid_count * sizeof(unsigned long);
            final_result = malloc(buffer_size);
            if (final_result == NULL) {
                free(temp_buffer);
                final_result = NULL;
                valid_count = 0; 
            } else {
                memcpy(final_result, temp_buffer, buffer_size);
            }
        }
        free(temp_buffer);
    }

    Result res;
    res.data = final_result;
    res.count = valid_count;
    return res;
} //fixed
