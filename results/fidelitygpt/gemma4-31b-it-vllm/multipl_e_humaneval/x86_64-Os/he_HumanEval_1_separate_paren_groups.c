typedef struct {
    void **strings;
    long count;
} Result;

Result FUN_00101199(char *input_str)
{
    char *current_char;
    char c;
    int paren_depth;
    size_t len;
    char *buffer;
    void **string_list = NULL;
    void *temp_ptr;
    long buffer_idx;
    long string_count = 0;

    len = strlen(input_str);
    buffer = malloc(len + 1);
    if (buffer != NULL) {
        current_char = input_str + len;
        paren_depth = 0;
        buffer_idx = 0;
        for (; input_str != current_char; input_str = input_str + 1) {
            c = *input_str;
            if (c != ' ') {
                buffer[buffer_idx] = c;
                if (c == '(') {
                    paren_depth = paren_depth + 1;
                }
                else if (c == ')') {
                    paren_depth = paren_depth - 1;
                }
                
                buffer_idx = buffer_idx + 1;
                if ((paren_depth == 0) && (buffer_idx != 0)) {
                    buffer[buffer_idx] = 0;
                    size_t alloc_size = buffer_idx + 1;
                    temp_ptr = malloc(alloc_size);
                    if (temp_ptr != NULL) {
                        __memcpy_chk(temp_ptr, buffer, alloc_size, alloc_size);
                        size_t list_size = (string_count + 1) * sizeof(void *);
                        void **resized_list = realloc(string_list, list_size);
                        if (resized_list == NULL) {
                            free(temp_ptr);
                        }
                        else {
                            resized_list[string_count] = temp_ptr;
                            string_count = string_count + 1;
                            string_list = resized_list;
                        }
                    }
                    buffer_idx = 0;
                    paren_depth = 0;
                }
            }
        }
        free(buffer);
    }

    Result res;
    res.strings = string_list;
    res.count = string_count;
    return res;
} //fixed
