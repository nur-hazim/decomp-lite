typedef struct {
    char **strings;
    long count;
} StringList;

StringList FUN_001011a0(char *input_str)
{
    char *buffer;
    char *end_ptr;
    char current_char;
    size_t len;
    void *realloc_ptr;
    char **string_array = NULL;
    int paren_depth = 0;
    long buffer_idx = 0;
    long string_count = 0;
    StringList result;

    len = strlen(input_str);
    buffer = malloc(len + 1);
    if (buffer == NULL) {
        string_array = NULL;
        string_count = 0;
    }
    else {
        if (len == 0) {
            string_array = NULL;
            string_count = 0;
        }
        else {
            end_ptr = input_str + len;
            string_array = NULL;
            string_count = 0;
            paren_depth = 0;
            buffer_idx = 0;
            do {
                while (*input_str == ' ') {
                    input_str++;
                    if (input_str == end_ptr) goto cleanup;
                }
                current_char = *input_str;
                buffer[buffer_idx] = current_char;
                if (current_char == '(') {
                    paren_depth++;
                }
                else if (current_char == ')') {
                    paren_depth--;
                }
                
                if (paren_depth == 0 && buffer_idx != (long)-1) {
                    buffer[buffer_idx + 1] = 0;
                    char *token = malloc(buffer_idx + 2);
                    if (token != NULL) {
                        memcpy(token, buffer, buffer_idx + 2);
                        realloc_ptr = realloc(string_array, (string_count + 1) * sizeof(char *));
                        if (realloc_ptr != NULL) {
                            paren_depth = 0;
                            ((char **)realloc_ptr)[string_count] = token;
                            buffer_idx = 0;
                            string_count++;
                            string_array = realloc_ptr;
                            goto skip_char;
                        }
                        free(token);
                    }
                    buffer_idx = 0;
                    paren_depth = 0;
                }
                
                skip_char:
                input_str++;
                buffer_idx++;
            } while (input_str != end_ptr);
        }
    cleanup:
        free(buffer);
    }
    result.strings = string_array;
    result.count = string_count;
    return result;
} //fixed
