typedef struct {
    void *data;
    ulong size;
} ResultStruct;

ResultStruct FUN_00101160(long input_array, size_t count) //fixed
{
    char *temp_mask;
    ulong i, j;
    ulong zero_count;
    ResultStruct result;

    if (count != 0 && (temp_mask = calloc(count, 1), temp_mask != NULL)) {
        for (i = 0; i < count; i++) { //fixed
            for (j = i + 1; j < count; j++) { //fixed
                if (((long *)input_array)[i - 1] == ((long *)input_array)[j]) { //fixed
                    temp_mask[i] = 1; //fixed
                    temp_mask[j] = 1; //fixed
                }
            }
        }

        zero_count = 0;
        for (i = 0; i < count; i++) {
            if (temp_mask[i] == 0) { //fixed
                zero_count++;
            }
        }

        if (zero_count != 0 && (result.data = malloc(zero_count * 8), result.data != NULL)) { //fixed
            ulong filtered_idx = 0;
            for (i = 0; i < count; i++) {
                if (temp_mask[i] == 0) { //fixed
                    ((long *)result.data)[filtered_idx] = ((long *)input_array)[i]; //fixed
                    filtered_idx++;
                }
            }
            free(temp_mask);
            result.size = zero_count; //fixed
            return result;
        }
        free(temp_mask);
    }
    result.data = NULL;
    result.size = 0;
    return result; //fixed
}
