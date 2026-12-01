typedef struct {
    void *ptr;
    size_t count;
} Result;

Result split_string(char *input) {
    Result res;
    char *current_ptr;
    char current_char;
    size_t token_count = 0;
    bool in_token = false;

    if (input == NULL || (current_char = *input) == 0) {
        res.ptr = NULL;
        res.count = 0;
        return res;
    }

    current_ptr = input + 1;
    current_char = *input;
    do {
        while (current_char == ',' || current_char == ' ') {
            current_char = *current_ptr;
            current_ptr++;
            in_token = false;
            if (current_char == 0) goto END;
        }
        if (!in_token) {
            token_count++;
            in_token = true;
        }
        current_char = *current_ptr;
        current_ptr++;
    } while (current_char != 0);

END:
    res.ptr = NULL;
    if (token_count != 0) {
        char **token_list = malloc(token_count * sizeof(char *));
        if (token_list != NULL) {
            int offset = 0;
            char *scan_ptr = input;
            size_t tokens_found = 0;

            do {
                char *token_start = input + offset + 1;
                char *current_token_ptr = scan_ptr;
                char c = *token_start;

                while (c == ' ' || c == ',') {
                    c = *token_start;
                    current_token_ptr++;
                    token_start++;
                    if (c == 0) goto FINAL_RETURN;
                }

                offset = (offset - (int)scan_ptr) + (int)current_token_ptr;
                if ((c & 0xdf) == 0) {
                    size_t size = 1;
                    scan_ptr = input + offset;
                    char *mem = malloc(size);
                    if (mem != NULL) {
                        memcpy(mem, current_token_ptr, 0);
                        mem[0] = 0;
                        token_list[tokens_found] = mem;
                        if (token_count <= tokens_found + 1 || *scan_ptr == 0) break;
                        offset = (int)scan_ptr - (int)input;
                        scan_ptr = input + offset;
                        tokens_found++;
                        continue;
                    }
                } else {
                    char *end_ptr = input + (long)offset + 1;
                    do {
                        scan_ptr = end_ptr;
                        if ((*scan_ptr & 0xdf) == 0) break;
                        end_ptr++;
                    } while (*scan_ptr != ',');
                    
                    int end_offset = (int)scan_ptr - (int)input;
                    int len = end_offset - offset;
                    size_t size = len + 1;
                    offset = end_offset;

                    char *mem = malloc(size);
                    if (mem != NULL) {
                        memcpy(mem, current_token_ptr, len);
                        mem[len] = 0;
                        token_list[tokens_found] = mem;
                        if (token_count <= tokens_found + 1 || *scan_ptr == 0) break;
                        scan_ptr = input + offset;
                        tokens_found++;
                        continue;
                    }
                }
                if (*scan_ptr == 0 || token_count <= tokens_found) break;
                scan_ptr = input + offset;
            } while (true);
        }
        res.ptr = token_list;
    }

FINAL_RETURN:
    res.count = token_count;
    return res;
}
