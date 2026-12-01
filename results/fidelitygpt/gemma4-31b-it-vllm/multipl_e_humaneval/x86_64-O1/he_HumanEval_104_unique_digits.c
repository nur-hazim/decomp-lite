typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101159(unsigned long *input_array, long length)
{
    Result res;
    unsigned long *temp_buffer;
    unsigned long count;
    unsigned long current_val;
    long i;
    long j;

    res.ptr = NULL;
    res.size = 0;

    if (length == 0) {
        return res;
    }

    temp_buffer = (unsigned long *)malloc(length * sizeof(unsigned long));
    if (temp_buffer == NULL) {
        return res;
    }

    count = 0;
    for (i = 0; i < length; i++) {
        current_val = input_array[i];
        if (current_val != 0) {
            unsigned long temp_val = current_val;
            if (temp_val > 0) {
                while (temp_val > 9 && (temp_val & 1) != 0) {
                    temp_val /= 10;
                }
                if ((temp_val & 1) == 0) {
                    goto next_element;
                }
            }
            temp_buffer[count] = current_val;
            count++;
        }
    next_element:;
    }

    if (count >= 2) {
        for (i = 0; i < count - 1; i++) {
            unsigned long key = temp_buffer[i + 1];
            j = i;
            while (j >= 0 && temp_buffer[j] > key) {
                temp_buffer[j + 1] = temp_buffer[j];
                j--;
            }
            temp_buffer[j + 1] = key;
        }

        size_t total_size = count * sizeof(unsigned long);
        res.ptr = malloc(total_size);
        if (res.ptr == NULL) {
            free(temp_buffer);
            res.size = 0;
            return res;
        }
        memcpy(res.ptr, temp_buffer, total_size);
        res.size = count;
    } else if (count != 0) {
        // Handle case where count is 1
        size_t total_size = count * sizeof(unsigned long);
        res.ptr = malloc(total_size);
        if (res.ptr != NULL) {
            memcpy(res.ptr, temp_buffer, total_size);
            res.size = count;
        }
    }

    free(temp_buffer);
    return res;
} //fixed
