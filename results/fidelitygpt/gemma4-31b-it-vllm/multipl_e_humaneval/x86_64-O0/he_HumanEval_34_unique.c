typedef struct {
    void **data;
    unsigned long size;
} Result;

Result FUN_00101159(void *param_1, unsigned long param_2)
{
    Result res;
    unsigned long *temp_array;
    unsigned long *unique_array;
    unsigned long unique_count;
    unsigned long i;
    unsigned long j;
    unsigned long current_val;

    if (param_2 == 0) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    temp_array = malloc(param_2 * sizeof(unsigned long));
    if (temp_array == NULL) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    memcpy(temp_array, param_1, param_2 * sizeof(unsigned long));

    // Insertion Sort
    for (i = 1; i < param_2; i++) {
        current_val = temp_array[i];
        for (j = i; j > 0 && temp_array[j - 1] > current_val; j--) {
            temp_array[j] = temp_array[j - 1];
        }
        temp_array[j] = current_val;
    }

    // Count unique elements
    unique_count = 1;
    for (i = 1; i < param_2; i++) {
        if (temp_array[i] != temp_array[i - 1]) {
            unique_count++;
        }
    }

    unique_array = malloc(unique_count * sizeof(unsigned long));
    if (unique_array == NULL) {
        free(temp_array);
        res.data = NULL;
        res.size = 0;
        return res;
    }

    // Extract unique elements
    unique_array[0] = temp_array[0];
    unsigned long index = 1;
    for (i = 1; i < param_2; i++) {
        if (temp_array[i] != temp_array[i - 1]) {
            unique_array[index] = temp_array[i];
            index++;
        }
    }

    free(temp_array);
    res.data = (void *)unique_array;
    res.size = unique_count;
    return res;
} //fixed
