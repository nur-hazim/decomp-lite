typedef struct {
    void *data;
    size_t size;
} Result;

Result FUN_00101159(long input_array, size_t count)
{
    Result res;
    char *marked;
    size_t unique_count;
    void *output_array;

    if (count == 0) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    marked = calloc(count, 1);
    if (marked == NULL) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    for (size_t i = 0; i < count; i++) {
        for (size_t j = i + 1; j < count; j++) {
            if (((long *)input_array)[i] == ((long *)input_array)[j]) {
                marked[i] = 1;
                marked[j] = 1;
            }
        }
    }

    unique_count = 0;
    for (size_t i = 0; i < count; i++) {
        if (marked[i] != 1) {
            unique_count++;
        }
    }

    output_array = NULL;
    if (unique_count != 0) {
        output_array = malloc(unique_count * 8);
        if (output_array != NULL) {
            size_t index = 0;
            for (size_t i = 0; i < count; i++) {
                if (marked[i] != 1) {
                    ((long *)output_array)[index] = ((long *)input_array)[i];
                    index++;
                }
            }
        } else {
            unique_count = 0;
        }
    } else {
        unique_count = 0;
    }

    free(marked);
    res.data = output_array;
    res.size = unique_count;
    return res; //fixed
}
