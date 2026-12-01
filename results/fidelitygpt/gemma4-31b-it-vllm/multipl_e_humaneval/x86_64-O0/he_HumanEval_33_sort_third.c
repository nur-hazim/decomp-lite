typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101139(long input_array, unsigned long size)
{
    Result res;
    void *temp_buffer;
    void *sort_buffer;
    unsigned long sort_size;
    unsigned long i;
    unsigned long j;
    long current_val;

    if (size == 0) {
        res.ptr = NULL;
        res.size = 0;
    }
    else {
        res.ptr = malloc(size * 8);
        if (res.ptr == NULL) {
            res.size = 0;
        }
        else {
            sort_size = (size + 2) / 3;
            sort_buffer = malloc(sort_size * 8);
            if (sort_buffer == NULL) {
                free(res.ptr);
                res.ptr = NULL;
                res.size = 0;
            }
            else {
                unsigned long sort_idx = 0;
                for (i = 0; i < size; i++) {
                    if (i % 3 == 0) {
                        ((long *)sort_buffer)[sort_idx++] = ((long *)input_array)[i]; //fixed
                    }
                    else {
                        ((long *)res.ptr)[i] = ((long *)input_array)[i]; //fixed
                    }
                }

                for (i = 1; i < sort_size; i++) {
                    current_val = ((long *)sort_buffer)[i]; //fixed
                    j = i;
                    while (j > 0 && current_val < ((long *)sort_buffer)[j - 1]) { //fixed
                        ((long *)sort_buffer)[j] = ((long *)sort_buffer)[j - 1]; //fixed
                        j--;
                    }
                    ((long *)sort_buffer)[j] = current_val; //fixed
                }

                unsigned long sort_idx_reset = 0;
                for (i = 0; i < size; i++) {
                    if (i % 3 == 0) {
                        ((long *)res.ptr)[i] = ((long *)sort_buffer)[sort_idx_reset++]; //fixed
                    }
                }
                free(sort_buffer);
                res.size = size; //fixed
            }
        }
    }
    return res; //fixed
}
