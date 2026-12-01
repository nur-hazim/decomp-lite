typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101159(long *input_array, long array_len)
{
    size_t count;
    long *filtered_array;
    void *result_array;
    long temp;
    long i, j;
    long *current_ptr;
    unsigned int *lookup_table = &DAT_00104040;
    unsigned int local_buffer[20];
    long stack_canary;

    count = 0;
    stack_canary = *(long *)(in_FS_OFFSET + 0x28);

    for (i = 0; i < array_len; i++) {
        if (input_array[i] - 1 < 9) {
            count++;
        }
    }

    result_array = NULL;
    if (count != 0) {
        filtered_array = malloc(count * sizeof(long));
        j = 0;
        for (i = 0; i < array_len; i++) {
            if (input_array[i] - 1 < 9) {
                filtered_array[j] = input_array[i];
                j++;
            }
        }

        // Selection Sort (Descending)
        for (i = 0; i < (long)count - 1; i++) {
            long max_idx = i + 1;
            for (j = i + 1; j < (long)count; j++) {
                if (filtered_array[j] < filtered_array[max_idx]) {
                    max_idx = j;
                }
            }
            temp = filtered_array[i];
            filtered_array[i] = filtered_array[max_idx];
            filtered_array[max_idx] = temp;
        }

        // Reverse the array
        for (i = 0; i < (long)(count / 2); i++) {
            temp = filtered_array[i];
            filtered_array[i] = filtered_array[count - 1 - i];
            filtered_array[count - 1 - i] = temp;
        }

        // Initialize local buffer from lookup table
        for (i = 0; i < 20; i++) {
            local_buffer[i] = lookup_table[i];
        }

        result_array = malloc(count * sizeof(void *));
        for (i = 0; i < (long)count; i++) {
            ((void **)result_array)[i] = (void *)&local_buffer[filtered_array[i]];
        }
        free(filtered_array);
    }

    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
    }

    Result res;
    res.ptr = result_array;
    res.size = count;
    return res;
} //fixed
