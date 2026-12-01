typedef struct {
    void *base;
    size_t size;
} SortResult;

SortResult FUN_001011dd(long source_data, size_t element_count)
{
    SortResult result;
    void *buffer;
    size_t total_size;

    if ((element_count == 0) || (source_data == 0)) {
        buffer = NULL;
        element_count = 0;
    }
    else {
        total_size = element_count * 8;
        buffer = malloc(total_size);
        if (buffer == NULL) {
            element_count = 0;
        }
        else {
            __memcpy_chk(buffer, source_data, total_size, total_size);
            qsort(buffer, element_count, 8, FUN_00101159);
        }
    }

    result.base = buffer; //fixed
    result.size = element_count; //fixed
    return result; //fixed
}
