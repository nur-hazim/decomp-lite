struct Result {
    void *ptr;
    long length;
};

struct ReturnValue {
    struct Result *res;
    void *context;
};

ReturnValue FUN_00101159(struct Result *result, char **str_array, long count, undefined8 param_4, void *context)
{
    char *longest_str;
    size_t max_len = 0;
    size_t current_len;
    char *current_str;
    void *buffer;
    ReturnValue ret;

    if (count == 0) {
        result->ptr = NULL;
    }
    else {
        current_str = str_array[0];
        max_len = strlen(current_str);
        longest_str = current_str;

        for (long i = 1; i < count; i++) {
            current_str = str_array[i];
            current_len = strlen(current_str);
            if (current_len > max_len) {
                max_len = current_len;
                longest_str = current_str;
            }
        }

        buffer = malloc(max_len + 1);
        if (buffer != NULL) {
            memcpy(buffer, longest_str, max_len + 1);
        }
        
        result->ptr = buffer;
        result->length = max_len;
    }

    ret.res = result;
    ret.context = context;
    return ret;
} //fixed
