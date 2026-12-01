typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101160(void *input_data, unsigned long count)
{
    Result res = {NULL, 0};
    long *temp_array;
    long *sorted_array;
    unsigned long i, j;
    long min_val, temp_val;

    if (count != 0) {
        size_t size = count * sizeof(long);
        temp_array = malloc(size);
        if (temp_array != NULL) {
            memcpy(temp_array, input_data, size); //fixed I6

            // Selection Sort implementation
            for (i = 0; i < count - 1; i++) {
                unsigned long min_idx = i;
                for (j = i + 1; j < count; j++) { //fixed I3
                    if (temp_array[j] < temp_array[min_idx]) { //fixed I1
                        min_idx = j;
                    }
                }
                temp_val = temp_array[min_idx]; //fixed I1, I4
                temp_array[min_idx] = temp_array[i]; //fixed I1, I4
                temp_array[i] = temp_val; //fixed I1, I4
            }

            sorted_array = malloc(size); //fixed I4
            if (sorted_array != NULL) {
                // Reordering logic (Interleaving/Zig-zag)
                unsigned long left = 0;
                unsigned long right = count - 1;
                for (i = 0; i < count; i++) {
                    if (i % 2 != 0) {
                        ((long *)sorted_array)[i] = temp_array[right--]; //fixed I1, I4
                    } else {
                        ((long *)sorted_array)[i] = temp_array[left++]; //fixed I1, I4
                    }
                }
                res.ptr = sorted_array;
                res.size = count;
            }
            free(temp_array);
        }
    }
    return res; //fixed I4, I5
}
