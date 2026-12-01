typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101139(long input_array, unsigned long size)
{
    Result res;
    void *sorted_evens;
    void *result_array;
    unsigned long evens_count;
    unsigned long i;
    long j;
    long current_val;
    long compare_val;

    res.ptr = (void *)0x0;
    res.size = 0;

    if (size != 0) {
        result_array = malloc(size * 8);
        evens_count = (size + 1) >> 1;
        sorted_evens = malloc(evens_count * 8);

        if (result_array != NULL && sorted_evens != NULL) {
            long even_idx = 0;
            for (i = 0; i < size; i++) {
                if ((i & 1) == 0) {
                    ((long *)sorted_evens)[even_idx] = ((long *)input_array)[i];
                    even_idx++;
                }
            }

            // Insertion Sort for even-indexed elements
            for (i = 1; i < evens_count; i++) {
                current_val = ((long *)sorted_evens)[i];
                j = (long)i - 1;
                while (j >= 0 && ((long *)sorted_evens)[j] > current_val) {
                    ((long *)sorted_evens)[j + 1] = ((long *)sorted_evens)[j];
                    j--;
                }
                ((long *)sorted_evens)[j + 1] = current_val;
            }

            long sorted_even_ptr = 0;
            for (i = 0; i < size; i++) {
                if ((i & 1) == 0) {
                    ((long *)result_array)[i] = ((long *)sorted_evens)[sorted_even_ptr];
                    sorted_even_ptr++;
                } else {
                    ((long *)result_array)[i] = ((long *)input_array)[i];
                }
            }

            free(sorted_evens);
            res.ptr = result_array;
            res.size = size;
        } else {
            if (result_array) free(result_array);
            if (sorted_evens) free(sorted_evens);
        }
    }

    return res;
} //fixed
