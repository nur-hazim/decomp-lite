typedef struct {
    long *data;
    long size;
} Result;

Result FUN_00101160(void *input_data, ulong count)
{
    Result res;
    long *temp_array;
    size_t total_size;
    long *current_ptr;
    long current_val;
    long *insert_pos;
    long i;
    long unique_count;
    long j;

    res.data = (long *)0x0;
    res.size = 0;

    if (count != 0) {
        total_size = count * 8;
        temp_array = malloc(total_size);
        if (temp_array != (long *)0x0) {
            memcpy(temp_array, input_data, total_size); //fixed I6
            
            if (count == 1) {
                res.data = malloc(8);
                if (res.data != (long *)0x0) {
                    *res.data = *temp_array;
                    res.size = 1;
                }
            }
            else {
                // Insertion Sort to sort the array
                current_ptr = temp_array + 1;
                i = 0;
                do {
                    current_val = *current_ptr;
                    insert_pos = current_ptr;
                    j = i;
                    do {
                        if (insert_pos[-1] <= current_val) { //fixed I1
                            *insert_pos = current_val;
                            goto sorted_next;
                        }
                        j = j - 1;
                        *insert_pos = insert_pos[-1]; //fixed I1
                        insert_pos = insert_pos - 1; //fixed I1
                    } while (j != -1);
                    *temp_array = current_val;
sorted_next:
                    i = i + 1;
                    current_ptr = current_ptr + 1;
                } while (current_ptr != temp_array + count);

                // Calculate number of unique elements
                unique_count = 0;
                if (count == 2) {
                    unique_count = 1;
                    if (temp_array[0] != temp_array[1]) { //fixed I1
                        unique_count = 2;
                    }
                }
                else {
                    unique_count = 1;
                    for (i = 1; i < count; i++) {
                        if (temp_array[i] != temp_array[i - 1]) { //fixed I1
                            unique_count++;
                        }
                    }
                }

                res.data = malloc(unique_count * 8);
                if (res.data == (long *)0x0) {
                    free(temp_array);
                    goto cleanup;
                }

                // Copy unique elements to result array
                long val_to_compare = temp_array[0];
                *res.data = val_to_compare;
                j = 1;
                if (count >= 4) {
                    for (i = 1; i < count - 1; i += 2) {
                        if (temp_array[i] != val_to_compare) { //fixed I1
                            res.data[j++] = temp_array[i]; //fixed I1
                        }
                        val_to_compare = temp_array[i + 1]; //fixed I1
                        if (temp_array[i] != val_to_compare) {
                            res.data[j++] = val_to_compare; //fixed I1
                        }
                    }
                    // Handle trailing element if count is odd
                    if (count % 2 != 0) {
                        if (temp_array[count - 1] != temp_array[count - 2]) { //fixed I1
                            res.data[j++] = temp_array[count - 1]; //fixed I1
                        }
                    }
                } else {
                    for (i = 1; i < count; i++) {
                        if (temp_array[i] != temp_array[i - 1]) { //fixed I1
                            res.data[j++] = temp_array[i]; //fixed I1
                        }
                    }
                }
                res.size = j;
            }
            free(temp_array);
        }
    }

cleanup:
    return res; //fixed I1, I4, I5
}
