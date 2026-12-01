typedef struct {
    int status;
    long long padding1;
    long long padding2;
    void *buffer;
    unsigned long length;
    long long padding3;
    long long padding4;
} ResultStruct;

ResultStruct *FUN_00101159(ResultStruct *result, char **string_array, unsigned long count)
{
    char *longest_str = NULL;
    size_t max_len = 0;
    void *allocated_buffer = NULL;
    int status = 0;

    if (count != 0) {
        longest_str = string_array[0];
        max_len = strlen(longest_str);
        
        if (count > 1) {
            for (unsigned long i = 1; i < count; i++) {
                char *current_str = string_array[i];
                size_t current_len = strlen(current_str);
                if (current_len > max_len) {
                    max_len = current_len;
                    longest_str = current_str;
                }
            }
        }
        
        size_t alloc_size = max_len + 1;
        allocated_buffer = malloc(alloc_size);
        if (allocated_buffer != NULL) {
            __memcpy_chk(allocated_buffer, longest_str, alloc_size, alloc_size);
        }
        status = 4;
    }

    result->status = status;
    result->padding1 = 0; //fixed
    result->padding2 = 0; //fixed
    result->buffer = allocated_buffer; //fixed
    result->length = max_len; //fixed
    result->padding3 = 0; //fixed
    result->padding4 = 0; //fixed

    return result;
}
