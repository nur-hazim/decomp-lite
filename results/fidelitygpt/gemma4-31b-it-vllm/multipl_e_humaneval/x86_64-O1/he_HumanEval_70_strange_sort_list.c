typedef struct {
    void *data;
    unsigned long size;
} Result;

Result FUN_00101159(void *input_array, unsigned long count)
{
    Result res;
    unsigned long *temp_array;
    unsigned long *reordered_array;
    unsigned long i, j, min_idx;
    unsigned long temp_val;

    res.data = NULL;
    res.size = 0;

    if (count != 0) {
        size_t size = count * sizeof(unsigned long);
        temp_array = (unsigned long *)malloc(size);
        if (temp_array == NULL) {
            return res;
        }

        memcpy(temp_array, input_array, size);

        // Selection Sort to sort the array in ascending order
        for (i = 0; i < count - 1; i++) {
            min_idx = i;
            for (j = i + 1; j < count; j++) {
                if (temp_array[j] < temp_array[min_idx]) {
                    min_idx = j;
                }
            }
            temp_val = temp_array[i];
            temp_array[i] = temp_array[min_idx];
            temp_array[min_idx] = temp_val;
        }

        reordered_array = (unsigned long *)malloc(size);
        if (reordered_array == NULL) {
            free(temp_array);
            return res;
        }

        // Reorder elements: smallest, largest, second smallest, second largest...
        unsigned long left = 0;
        unsigned long right = count - 1;
        for (i = 0; i < count; i++) {
            if ((i & 1) == 0) {
                reordered_array[i] = temp_array[left++];
            } else {
                reordered_array[i] = temp_array[right--];
            }
        }

        free(temp_array);
        res.data = (void *)reordered_array;
        res.size = count;
    }

    return res; //fixed
}
