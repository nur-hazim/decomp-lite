typedef struct {
    void *data;
    long count;
} ElementList;

typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101120(ElementList *list, long list_size, long target_val)
{
    long total_matches;
    long i;
    long j;
    long match_count;
    int *current_data;
    long current_count;
    void *result_buffer;
    Result res;

    if (list_size == 0) {
        res.ptr = NULL;
        res.size = 0;
        return res; //fixed I6
    }

    total_matches = 0;
    for (i = 0; i < list_size; i++) {
        current_count = list[i].count; //fixed I1
        current_data = (int *)list[i].data; //fixed I1

        if (current_count != 0) {
            match_count = 0;
            // SIMD-like loop reconstruction
            for (j = 0; j < (current_count >> 1) * 2; j += 4) {
                if (current_data[j] == (int)target_val) match_count++;
                if (current_data[j + 1] == (int)((ulong)target_val >> 32)) match_count++;
                if (current_data[j + 2] == (int)target_val) match_count++;
                if (current_data[j + 3] == (int)((ulong)target_val >> 32)) match_count++;
            } //fixed I1, I4

            // Handle remaining elements
            long offset = (current_count & ~1); 
            if (current_count & 1) {
                if (((long *)current_data)[offset / 2] == target_val) {
                    match_count++;
                }
            }
            // Check for trailing element if count is even but logic requires it
            if (offset + 1 < current_count) {
                if (((long *)current_data)[(offset + 1) / 2] == target_val) {
                    match_count++;
                }
            } //fixed I1, I4
            total_matches += match_count;
        }
    }

    result_buffer = NULL;
    if (total_matches != 0) {
        result_buffer = malloc(total_matches * 16);
    }

    long buffer_idx = 0;
    for (i = 0; i < list_size; i++) {
        long data_ptr = (long)list[i].data;
        long count = list[i].count - 1; //fixed I1

        while (count >= 0) { //fixed I3
            if (*(long *)(data_ptr + count * 8) == target_val) { //fixed I1
                long *entry = (long *)((long)result_buffer + (buffer_idx * 16)); //fixed I4
                entry[0] = i;
                entry[1] = count; //fixed I1
                buffer_idx++;
            }
            count--;
        } //fixed I3
    }

    res.ptr = result_buffer; //fixed I1
    res.size = total_matches; //fixed I1
    return res;
}
