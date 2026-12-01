typedef struct {
    void *data;
    size_t size;
} Result;

Result FUN_00101159(long *input_array, long count)
{
    Result res;
    long *temp_buffer;
    size_t found_count = 0;

    if (count == 0) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    temp_buffer = malloc(count * sizeof(long));
    if (temp_buffer == NULL) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    for (long i = 0; i < count; i++) {
        long val = input_array[i];
        long temp_val = val;
        bool is_odd_digit_present = false;

        while (temp_val != 0) {
            if (temp_val % 10 & 1) {
                is_odd_digit_present = true;
                break;
            }
            temp_val /= 10;
        }

        if (is_odd_digit_present) {
            temp_buffer[found_count++] = val;
        }
    }

    // Insertion Sort
    for (size_t i = 1; i < found_count; i++) {
        long key = temp_buffer[i];
        long j = i - 1;
        while (j >= 0 && temp_buffer[j] > key) {
            temp_buffer[j + 1] = temp_buffer[j];
            j--;
        }
        temp_buffer[j + 1] = key;
    }

    if (found_count == 0) {
        res.data = NULL;
        res.size = 0;
    } else {
        size_t alloc_size = found_count * sizeof(long);
        res.data = malloc(alloc_size);
        if (res.data == NULL) {
            free(temp_buffer);
            res.data = NULL;
            res.size = 0;
        } else {
            memcpy(res.data, temp_buffer, alloc_size);
            res.size = found_count;
        }
    }

    free(temp_buffer);
    return res;
} //fixed
