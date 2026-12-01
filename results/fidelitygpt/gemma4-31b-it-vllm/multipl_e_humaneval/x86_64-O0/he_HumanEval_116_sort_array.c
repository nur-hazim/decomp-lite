typedef struct {
    void *data;
    size_t size;
} SortedArray;

SortedArray FUN_0010124d(void *input_data, size_t element_count)
{
    SortedArray result;
    void *buffer;

    if ((element_count == 0) || (input_data == NULL)) {
        buffer = NULL;
        element_count = 0;
    }
    else {
        buffer = malloc(element_count * 8);
        if (buffer == NULL) {
            buffer = NULL;
            element_count = 0;
        }
        else {
            memcpy(buffer, input_data, element_count * 8);
            qsort(buffer, element_count, 8, FUN_001011ac);
        }
    }

    result.data = buffer; //fixed
    result.size = element_count; //fixed
    return result; //fixed
}
