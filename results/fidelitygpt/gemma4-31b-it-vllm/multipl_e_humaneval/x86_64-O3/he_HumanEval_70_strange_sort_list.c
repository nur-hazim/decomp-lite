typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101160(void *input_data, size_t count)
{
    Result res = {NULL, 0};
    long *temp_array;
    void *sorted_array;
    size_t i, j;
    long min_val, current_val;

    if (count != 0) {
        size_t total_size = count * sizeof(long);
        temp_array = malloc(total_size);
        if (temp_array != NULL) {
            memcpy(temp_array, input_data, total_size); //fixed I6

            if (count > 1) {
                for (i = 0; i < count - 1; i++) {
                    long key = temp_array[i];
                    size_t min_idx = i;
                    for (j = i + 1; j < count; j++) {
                        if (temp_array[j] < key) {
                            key = temp_array[j];
                            min_idx = j;
                        }
                    }
                    temp_array[min_idx] = temp_array[i];
                    temp_array[i] = key;
                } //fixed I3, I4
            }
            
            sorted_array = malloc(total_size); //fixed I4
            if (sorted_array != NULL) {
                size_t left = 0;
                size_t right = count - 1;
                for (i = 0; i < count; i++) {
                    if (i & 1) {
                        ((long *)sorted_array)[i] = temp_array[right--]; //fixed I1
                    } else {
                        ((long *)sorted_array)[i] = temp_array[left++]; //fixed I1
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
