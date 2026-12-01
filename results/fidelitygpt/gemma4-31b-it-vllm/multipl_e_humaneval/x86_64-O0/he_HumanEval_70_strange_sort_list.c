typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101159(void *input_array, unsigned long count)
{
    Result res;
    long *temp_buf;
    long *sorted_buf;
    unsigned long i, j;
    unsigned long min_idx;
    long temp_val;

    if (count == 0) {
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    temp_buf = malloc(count * sizeof(long));
    if (temp_buf == NULL) {
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    memcpy(temp_buf, input_array, count * sizeof(long));

    // Selection Sort
    for (i = 0; i < count - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < count; j++) {
            if (temp_buf[j] < temp_buf[min_idx]) {
                min_idx = j;
            }
        }
        temp_val = temp_buf[min_idx];
        temp_buf[min_idx] = temp_buf[i];
        temp_buf[i] = temp_val;
    }

    sorted_buf = malloc(count * sizeof(long));
    if (sorted_buf == NULL) {
        free(temp_buf);
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    unsigned long left = 0;
    unsigned long right = count - 1;
    for (i = 0; i < count; i++) {
        if ((i & 1) == 0) {
            sorted_buf[i] = temp_buf[left];
            left++;
        }
        else {
            sorted_buf[i] = temp_buf[right];
            right--;
        }
    }

    free(temp_buf);
    res.ptr = sorted_buf;
    res.size = count;
    return res;
} //fixed
