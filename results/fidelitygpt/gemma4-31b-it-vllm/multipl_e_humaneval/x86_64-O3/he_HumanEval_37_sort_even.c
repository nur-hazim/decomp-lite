typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101140(long *input_array, unsigned long size)
{
    Result res = {NULL, 0};
    if (size == 0) {
        return res;
    }

    long *output_array = malloc(size * sizeof(long));
    unsigned long half_size = (size + 1) >> 1;
    long *temp_array = malloc(half_size * sizeof(long));

    if (output_array != NULL && temp_array != NULL) {
        unsigned long i;
        unsigned long temp_idx = 0;

        // Extract elements at even indices
        for (i = 0; i < size; i++) {
            if ((i & 1) == 0) {
                temp_array[temp_idx++] = input_array[i];
            }
        }

        // Sort the temp_array using insertion sort
        if (half_size > 1) {
            for (i = 0; i < half_size - 1; i++) {
                long key = temp_array[i + 1];
                long *current = &temp_array[i];
                int j = (int)i;

                while (j >= 0 && *current > key) {
                    current[1] = *current;
                    current--;
                    j--;
                }
                *(current + 1) = key;
            }
        }

        // Merge sorted even elements and original odd elements
        unsigned long out_idx = 0;
        unsigned long sorted_idx = 0;
        while (out_idx < size) {
            if ((out_idx & 1) != 0) {
                output_array[out_idx] = input_array[out_idx];
                out_idx++;
            } else {
                output_array[out_idx] = temp_array[sorted_idx++];
                out_idx++;
            }
        }

        free(temp_array);
        res.ptr = output_array;
        res.size = size;
    } else {
        if (output_array) free(output_array);
        if (temp_array) free(temp_array);
    }

    return res;
} //fixed
