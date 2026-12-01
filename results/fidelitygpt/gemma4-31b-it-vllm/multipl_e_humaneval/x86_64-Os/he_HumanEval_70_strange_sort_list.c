typedef struct {
    void *data;
    size_t size;
} Result;

Result FUN_00101159(long *input_array, size_t count)
{
    Result res = {NULL, 0};
    
    if (count != 0) {
        size_t total_size = count * sizeof(long);
        long *temp_array = (long *)malloc(total_size);
        
        if (temp_array != NULL) {
            memcpy(temp_array, input_array, total_size);
            
            // Selection Sort to sort the array in ascending order
            for (size_t i = 0; i < count - 1; i++) {
                size_t min_idx = i;
                for (size_t j = i + 1; j < count; j++) {
                    if (temp_array[j] < temp_array[min_idx]) {
                        min_idx = j;
                    }
                }
                long temp_val = temp_array[i];
                temp_array[i] = temp_array[min_idx];
                temp_array[min_idx] = temp_val;
            }
            
            long *reordered_array = (long *)malloc(total_size);
            if (reordered_array != NULL) {
                size_t left = 0;
                size_t right = count - 1;
                for (size_t i = 0; i < count; i++) {
                    if ((i & 1) == 0) {
                        reordered_array[i] = temp_array[left++];
                    } else {
                        reordered_array[i] = temp_array[right--];
                    }
                }
                res.data = reordered_array;
                res.size = count;
            }
            free(temp_array);
        }
    }
    
    return res; //fixed
}
