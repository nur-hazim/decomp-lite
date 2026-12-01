typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101160(long *input_array, long array_len)
{
    size_t count;
    char **result_strings;
    long *filtered_array;
    void *output_buffer;
    long stack_canary;
    char *name_map[] = {
        "", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"
    };

    stack_canary = *(long *)(in_FS_OFFSET + 0x28);
    if (array_len == 0) {
        output_buffer = NULL;
        count = 0;
        goto CLEANUP;
    }

    long *end_ptr = input_array + array_len;
    count = 0;
    for (long *p = input_array; p != end_ptr; p++) {
        if (*p - 1 < 9) {
            count++;
        }
    }

    if (count == 0) {
        output_buffer = NULL;
        goto CLEANUP;
    }

    filtered_array = malloc(count * sizeof(long));
    long idx = 0;
    for (long *p = input_array; p != end_ptr; p++) {
        if (*p - 1 < 9) {
            filtered_array[idx++] = *p;
        }
    }

    if (count == 1) {
        output_buffer = malloc(8);
        *(char **)output_buffer = name_map[filtered_array[0]];
    } else {
        // Selection Sort
        for (size_t i = 0; i < count - 1; i++) {
            size_t min_idx = i;
            for (size_t j = i + 1; j < count; j++) {
                if (filtered_array[j] < filtered_array[min_idx]) {
                    min_idx = j;
                }
            }
            long temp = filtered_array[i];
            filtered_array[i] = filtered_array[min_idx];
            filtered_array[min_idx] = temp;
        }

        // Array Reversal / Permutation logic
        size_t mid = count >> 1;
        if (mid < 2) { // Simplified logic for small arrays
            for (size_t i = 0; i < mid; i++) {
                long temp = filtered_array[i];
                filtered_array[i] = filtered_array[count - 1 - i];
                filtered_array[count - 1 - i] = temp;
            }
        } else {
            size_t quarter = count >> 2;
            for (size_t i = 0; i < quarter * 2; i += 2) {
                long t0 = filtered_array[i];
                long t1 = filtered_array[i + 1];
                filtered_array[i] = filtered_array[count - 2 - i];
                filtered_array[i + 1] = filtered_array[count - 1 - i];
                filtered_array[count - 2 - i] = t1;
                filtered_array[count - 1 - i] = t0;
            }
            if (mid != quarter * 2) {
                long temp = filtered_array[quarter * 2];
                filtered_array[quarter * 2] = filtered_array[count - 1 - quarter * 2];
                filtered_array[count - 1 - quarter * 2] = temp;
            }
        }

        output_buffer = malloc(count * sizeof(char *));
        for (size_t i = 0; i < count; i++) {
            ((char **)output_buffer)[i] = name_map[filtered_array[i]];
        }
    }

    free(filtered_array);

CLEANUP:
    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
    }

    Result res;
    res.ptr = output_buffer;
    res.size = count;
    return res;
} //fixed
