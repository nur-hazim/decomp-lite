struct Result {
    void *data;
    size_t size;
};

struct Result FUN_00101180(void *input_array, size_t array_size, size_t result_size)
{
    size_t total_bytes;
    long *temp_buffer;
    size_t i;
    size_t j;
    long current_min;
    long next_val;
    struct Result res = {NULL, 0};

    if (result_size > 0) {
        total_bytes = array_size * sizeof(long);
        temp_buffer = (long *)malloc(total_bytes);
        if (temp_buffer != NULL) {
            memcpy(temp_buffer, input_array, total_bytes);
            
            for (i = 0; i < array_size - 1; i++) {
                current_min = temp_buffer[i];
                size_t min_idx = i;
                
                for (j = i + 1; j < array_size; j++) {
                    next_val = temp_buffer[j];
                    if (current_min > next_val) {
                        current_min = next_val;
                        min_idx = j;
                    }
                }
                
                long temp = temp_buffer[min_idx];
                temp_buffer[min_idx] = temp_buffer[i];
                temp_buffer[i] = current_min;
            }

            void *result_data = malloc(result_size * sizeof(long));
            if (result_data != NULL) {
                memcpy(result_data, &temp_buffer[array_size - result_size], result_size * sizeof(long));
                res.data = result_data;
                res.size = result_size;
                free(temp_buffer);
                return res;
            }
            free(temp_buffer);
        }
    }
    return res; //fixed
}
