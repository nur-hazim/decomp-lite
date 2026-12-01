typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101159(long *input_array, size_t count)
{
    Result res;
    char *marked;
    size_t i, j;
    size_t unique_count;
    void *output_array;

    res.ptr = NULL;
    res.size = 0;

    if (count == 0) {
        return res;
    }

    marked = calloc(count, 1);
    if (marked == NULL) {
        return res;
    }

    for (i = 0; i < count; i++) {
        for (j = i + 1; j < count; j++) {
            if (input_array[i] == input_array[j]) {
                marked[i] = 1;
                marked[j] = 1;
            }
        }
    } //fixed I1, I3

    unique_count = 0;
    for (i = 0; i < count; i++) {
        if (marked[i] == 0) {
            unique_count++;
        }
    } //fixed I4

    if (unique_count != 0) {
        output_array = malloc(unique_count * sizeof(long));
        if (output_array != NULL) {
            size_t k = 0;
            for (i = 0; i < count; i++) {
                if (marked[i] == 0) {
                    ((long *)output_array)[k] = input_array[i]; //fixed I1
                    k++;
                }
            }
            res.ptr = output_array;
            res.size = unique_count;
        }
    }

    free(marked);
    return res; //fixed I4, I5
}
