typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101120(int *data_array, long element_count)
{
    int *current_ptr;
    int *end_ptr;
    void *result_buffer;
    long match_count;
    long index;
    Result res;

    if (element_count != 0) {
        match_count = 0;
        end_ptr = data_array + element_count * 0xe;
        current_ptr = data_array;
        do {
            if (*current_ptr == 2) {
                match_count++;
            }
            current_ptr = current_ptr + 0xe;
        } while (current_ptr != end_ptr);

        result_buffer = NULL;
        if (match_count != 0) {
            result_buffer = malloc(match_count * 8);
        }

        index = 0;
        current_ptr = data_array;
        do {
            if (*current_ptr == 2) {
                ((long *)result_buffer)[index] = *(long *)(current_ptr + 2);
                index++;
            }
            current_ptr = current_ptr + 0xe;
        } while (current_ptr != end_ptr);

        res.ptr = result_buffer;
        res.count = match_count;
        return res;
    }
    
    res.ptr = NULL;
    res.count = 0;
    return res;
} //fixed
