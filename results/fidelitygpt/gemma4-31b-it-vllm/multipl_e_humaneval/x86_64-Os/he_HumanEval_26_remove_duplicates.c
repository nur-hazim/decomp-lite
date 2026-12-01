typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101159(long *input_array, size_t length)
{
    char *marked;
    size_t i;
    size_t j;
    long unique_count;
    void *output_array;

    if (length == 0 || (marked = (char *)calloc(length, 1), marked == NULL)) {
        return (Result){NULL, 0};
    }

    for (i = 0; i < length; i++) {
        for (j = i + 1; j < length; j++) {
            if (input_array[i] == input_array[j]) {
                marked[i] = 1;
                marked[j] = 1;
            }
        }
    }

    unique_count = 0;
    for (i = 0; i < length; i++) {
        if (marked[i] == '\0') {
            unique_count++;
        }
    }

    if (unique_count == 0 || (output_array = malloc(unique_count * 8), output_array == NULL)) {
        output_array = NULL;
        unique_count = 0;
    } else {
        long k = 0;
        for (i = 0; i < length; i++) {
            if (marked[i] == '\0') {
                ((long *)output_array)[k] = input_array[i];
                k++;
            }
        }
    }

    free(marked);
    return (Result){output_array, unique_count}; //fixed
}
