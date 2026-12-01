typedef struct {
    long *data;
    size_t size;
} Result;

Result FUN_00101159(long *input_array, ulong count)
{
    Result res = {NULL, 0};
    long *temp_array;
    long *unique_array;
    size_t unique_count;

    if (count == 0) {
        return res;
    }

    temp_array = malloc(count * sizeof(long));
    if (temp_array == NULL) {
        return res;
    }

    memcpy(temp_array, input_array, count * sizeof(long));

    if (count < 2) {
        unique_array = malloc(sizeof(long));
        if (unique_array == NULL) {
            free(temp_array);
            return res;
        }
        unique_array[0] = temp_array[0];
        res.data = unique_array;
        res.size = 1;
    }
    else {
        // Insertion Sort to group duplicates
        size_t i;
        for (i = 0; i < count - 1; i++) {
            long key = temp_array[i + 1];
            long j = i;
            while (j >= 0 && temp_array[j] > key) {
                temp_array[j + 1] = temp_array[j];
                j--;
            }
            temp_array[j + 1] = key;
        }

        // Count unique elements
        unique_count = 1;
        for (i = 0; i < count - 1; i++) {
            if (temp_array[i + 1] != temp_array[i]) {
                unique_count++;
            }
        }

        unique_array = malloc(unique_count * sizeof(long));
        if (unique_array == NULL) {
            free(temp_array);
            return res;
        }

        unique_array[0] = temp_array[0];
        size_t unique_idx = 1;
        for (i = 0; i < count - 1; i++) {
            if (temp_array[i + 1] != temp_array[i]) {
                unique_array[unique_idx] = temp_array[i + 1];
                unique_idx++;
            }
        }
        res.data = unique_array;
        res.size = unique_count;
    }

    free(temp_array);
    return res;
} //fixed
