typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101140(long input_array, unsigned long count)
{
    Result res = {NULL, 0};
    if (count == 0) {
        return res;
    }

    void *output_buffer = malloc(count * 8);
    unsigned long temp_count = (count + 1) >> 1;
    void *temp_buffer = malloc(temp_count * 8);

    if (output_buffer != NULL && temp_buffer != NULL) {
        long *temp_ptr = (long *)temp_buffer;
        long *input_ptr = (long *)input_array;
        unsigned long i = 0;
        unsigned long j = 0;

        do {
            if ((i & 1) == 0) {
                temp_ptr[j] = input_ptr[i];
                j++;
            }
            i++;
        } while (i != count);

        i = 0;
        if (temp_count > 1) {
            do {
                long val = temp_ptr[i + 1];
                long *current_pos = &temp_ptr[i];
                
                while (i > 0 && *current_pos > val) {
                    *current_pos = *(current_pos - 1);
                    current_pos--;
                }
                *current_pos = val;
                i++;
            } while (i != temp_count - 1);
        }

        long *out_ptr = (long *)output_buffer;
        i = 0;
        j = 0;
        do {
            while ((i & 1) == 0) {
                out_ptr[i] = temp_ptr[j];
                j++;
                i++;
                if (i == count) goto CLEANUP;
            }
            out_ptr[i] = input_ptr[i];
            i++;
        } while (i != count);

CLEANUP:
        free(temp_buffer);
        res.ptr = output_buffer;
        res.size = count;
    } else {
        if (output_buffer) free(output_buffer);
        if (temp_buffer) free(temp_buffer);
    }

    return res;
} //fixed
