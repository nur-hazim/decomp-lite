typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101119(long **data_table, long table_size, long target_val)
{
    Result res;
    long match_count = 0;
    void *result_buffer = NULL;

    if (table_size == 0) {
        res.ptr = NULL;
        res.count = 0;
        return res;
    }

    // First pass: Count occurrences of target_val
    for (long i = 0; i < table_size; i++) {
        long *array = data_table[i * 2];
        long size = data_table[i * 2 + 1];
        for (long j = 0; j < size; j++) {
            if (array[j] == target_val) {
                match_count++;
            }
        }
    }

    if (match_count != 0) {
        result_buffer = malloc(match_count * 16);
    }

    // Second pass: Store indices of matches
    long result_idx = 0;
    for (long i = 0; i < table_size; i++) {
        long *array = data_table[i * 2];
        long size = data_table[i * 2 + 1];
        for (long j = size - 1; j >= 0; j--) {
            if (array[j] == target_val) {
                long *entry = (long *)((char *)result_buffer + (result_idx * 16));
                entry[0] = i;
                entry[1] = j;
                result_idx++;
            }
        }
    }

    res.ptr = result_buffer;
    res.count = match_count;
    return res;
} //fixed
