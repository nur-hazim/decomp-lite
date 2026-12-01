typedef struct {
    char **tokens;
    size_t count;
} TokenList;

TokenList split_string(char *input) {
    TokenList result;
    result.tokens = NULL;
    result.count = 0;

    if (input == NULL || *input == '\0') {
        return result;
    }

    char *ptr = input + 1;
    bool in_token = false;
    size_t token_count = 0;
    char current_char = *input;

    do {
        while (current_char != ',' && current_char != ' ') { //fixed I2
            if (!in_token) {
                token_count++;
                in_token = true;
            }
            current_char = *ptr;
            ptr++;
            if (current_char == '\0') goto END_COUNT; //fixed I3
        }
        current_char = *ptr;
        ptr++;
        in_token = false;
    } while (current_char != '\0');

END_COUNT:
    if (token_count != 0) {
        result.tokens = malloc(token_count * sizeof(char *)); //fixed I4
        if (result.tokens != NULL) {
            int current_pos = 0;
            size_t tokens_found = 0;
            char *scan_ptr = input;
            char c = *scan_ptr;

            do {
                char *token_start = scan_ptr;
                while (c == ' ' || c == ',') { //fixed I2
                    c = *(scan_ptr + (current_pos - (int)scan_ptr) + 1); //fixed I4
                    token_start++;
                    if (c == '\0') goto END_LOOP;
                }
                
                current_pos = (current_pos - (int)scan_ptr) + (int)token_start; //fixed I4
                scan_ptr = input + current_pos; //fixed I4

                if ((*scan_ptr & 0xdf) == 0 || *scan_ptr == ',') { //fixed I2
                    size_t size = 1;
                    long length = 0;
                } else {
                    char *end_ptr = scan_ptr + 1;
                    do {
                        if ((*end_ptr & 0xdf) == 0) break; //fixed I2
                        end_ptr++;
                    } while (*end_ptr != ','); //fixed I2
                    
                    int end_pos = (int)end_ptr;
                    long length = (long)(end_pos - current_pos); //fixed I4
                    size_t size = length + 1;
                    current_pos = end_pos; //fixed I4
                    
                    char *token_mem = malloc(size);
                    if (token_mem != NULL) {
                        memcpy(token_mem, token_start, length);
                        token_mem[length] = '\0'; //fixed I1
                        result.tokens[tokens_found] = token_mem; //fixed I1
                        tokens_found++; //fixed I4
                    }
                }
                c = *scan_ptr;
                if (c == '\0' || token_count <= tokens_found) break; //fixed I4
                scan_ptr = input + current_pos;
            } while (true);
        }
    }

END_LOOP:
    result.count = token_count; //fixed I1
    return result; //fixed I4, I5
}
