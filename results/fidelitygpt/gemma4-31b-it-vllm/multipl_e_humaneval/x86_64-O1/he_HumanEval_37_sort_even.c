typedef struct {
    void *data;
    unsigned long size;
} Result;

Result FUN_00101139(long source_array, unsigned long count)
{
    void *dest_array;
    void *temp_array;
    unsigned long i;
    unsigned long j;
    long current_val;
    long *temp_ptr;
    Result result;

    dest_array = NULL;
    if (count != 0) {
        dest_array = malloc(count * 8);
        unsigned long temp_size = (count + 1) >> 1;
        temp_array = malloc(temp_size * 8);

        if ((dest_array == NULL) || (temp_array == NULL)) {
            if (dest_array != NULL) {
                free(dest_array);
            }
            if (temp_array != NULL) {
                free(temp_array);
            }
            dest_array = NULL;
            count = 0;
        }
        else {
            unsigned long temp_idx = 0;
            for (i = 0; i < count; i++) {
                if ((i & 1) == 0) {
                    ((long *)temp_array)[temp_idx] = ((long *)source_array)[i]; //fixed
                    temp_idx++;
                }
            }

            if (count + 1 > 3) {
                for (i = 0; i < temp_size; i++) {
                    current_val = ((long *)temp_array)[i + 1]; //fixed
                    if (i >= 0) {
                        temp_ptr = &((long *)temp_array)[i]; //fixed
                        j = i;
                        while (j > 0 && *temp_ptr <= current_val) {
                            temp_ptr[1] = *temp_ptr; //fixed
                            j--;
                            temp_ptr--; //fixed
                        }
                        ((long *)temp_array)[j + 1] = current_val; //fixed
                    }
                }
            }

            unsigned long temp_idx_2 = 0;
            for (i = 0; i < count; i++) {
                if ((i & 1) == 0) {
                    ((long *)dest_array)[i] = ((long *)temp_array)[temp_idx_2]; //fixed
                    temp_idx_2++;
                }
                else {
                    ((long *)dest_array)[i] = ((long *)source_array)[i]; //fixed
                }
            }
            free(temp_array);
        }
    }

    result.data = dest_array; //fixed
    result.size = count; //fixed
    return result; //fixed
}
