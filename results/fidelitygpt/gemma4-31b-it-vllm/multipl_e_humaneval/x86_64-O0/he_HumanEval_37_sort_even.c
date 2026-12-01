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
    unsigned long j;
    long current_val;

    if (size == 0) {
        res.ptr = NULL;
        res.size = 0;
    }
    else {
        result_array = malloc(size * 8);
        evens_count = (size + 1) / 2;
        sorted_evens = malloc(evens_count * 8);

        if ((result_array == NULL) || (sorted_evens == NULL)) {
            if (result_array != NULL) {
                free(result_array);
            }
            if (sorted_evens != NULL) {
                free(sorted_evens);
            }
            res.ptr = NULL;
            res.size = 0;
        }
        else {
            j = 0;
            for (i = 0; i < size; i++) {
                if ((i & 1) == 0) {
                    ((long *)sorted_evens)[j] = ((long *)input_array)[i]; //fixed
                    j++;
                }
            }

            for (i = 1; i < evens_count; i++) {
                current_val = ((long *)sorted_evens)[i]; //fixed
                j = i;
                while (j > 0 && current_val < ((long *)sorted_evens)[j - 1]) { //fixed
                    ((long *)sorted_evens)[j] = ((long *)sorted_evens)[j - 1]; //fixed
                    j--;
                }
                ((long *)sorted_evens)[j] = current_val; //fixed
            }

            j = 0;
            for (i = 0; i < size; i++) {
                if ((i & 1) == 0) {
                    ((long *)result_array)[i] = ((long *)sorted_evens)[j]; //fixed
                    j++;
                }
                else {
                    ((long *)result_array)[i] = ((long *)input_array)[i]; //fixed
                }
            }
            free(sorted_evens);
            res.ptr = result_array;
            res.size = size;
        }
    }
    return res; //fixed
}
