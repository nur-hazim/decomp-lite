typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101139(long input_array, unsigned long count)
{
    Result res;
    void *data_buffer;
    void *sort_buffer;
    unsigned long i;
    long j;
    unsigned long sort_count;
    long current_val;
    long temp_val;

    res.ptr = NULL;
    res.size = 0;

    if (count != 0) {
        data_buffer = malloc(count * 8);
        if (data_buffer != NULL) {
            sort_count = (count + 2) / 3;
            sort_buffer = malloc(sort_count * 8);
            if (sort_buffer != NULL) {
                for (i = 0; i < count; i++) {
                    long val = input_array[i];
                    if (i % 3 == 0) {
                        ((long *)sort_buffer)[i / 3] = val;
                    } else {
                        ((long *)data_buffer)[i] = val;
                    }
                }

                for (i = 1; i < sort_count; i++) {
                    current_val = ((long *)sort_buffer)[i];
                    j = i - 1;
                    while (j >= 0 && ((long *)sort_buffer)[j] > current_val) {
                        ((long *)sort_buffer)[j + 1] = ((long *)sort_buffer)[j];
                        j--;
                    }
                    ((long *)sort_buffer)[j + 1] = current_val;
                }

                long sort_idx = 0;
                for (i = 0; i < count; i++) {
                    if (i % 3 == 0) {
                        ((long *)data_buffer)[i] = ((long *)sort_buffer)[sort_idx++];
                    }
                }
                free(sort_buffer);
                res.ptr = data_buffer;
                res.size = count;
            } else {
                free(data_buffer);
            }
        }
    }
    return res;
} //fixed
