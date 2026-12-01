typedef struct {
    char **strings;
    unsigned long count;
} StringList;

StringList FUN_00101139(char *input_str)
{
    StringList result;
    char **list_ptr;
    size_t token_len;
    char *token_start;
    char *token_end;
    int i;
    bool in_token;
    unsigned long token_count;

    if (input_str == NULL) {
        result.strings = NULL;
        result.count = 0;
    }
    else {
        token_count = 0;
        in_token = false;
        for (i = 0; input_str[i] != '\0'; i++) {
            if (input_str[i] == ' ' || input_str[i] == ',') {
                in_token = false;
            }
            else if (!in_token) {
                token_count++;
                in_token = true;
            }
        }

        if (token_count == 0) {
            result.strings = NULL;
        }
        else {
            list_ptr = (char **)malloc(token_count * sizeof(char *));
            if (list_ptr != NULL) {
                unsigned long current_idx = 0;
                int current_pos = 0;
                while (input_str[current_pos] != '\0' && (current_idx < token_count)) {
                    int start_pos = current_pos;
                    while (input_str[current_pos] != '\0' && (input_str[current_pos] == ' ' || input_str[current_pos] == ',')) {
                        current_pos++;
                    }
                    if (input_str[current_pos] == '\0') break;
                    while (input_str[current_pos] != '\0' && input_str[current_pos] != ' ' && input_str[current_pos] != ',') {
                        current_pos++;
                    }
                    token_len = current_pos - start_pos;
                    token_start = (char *)malloc(token_len + 1);
                    if (token_start != NULL) {
                        memcpy(token_start, &input_str[start_pos], token_len);
                        token_start[token_len] = '\0';
                        list_ptr[current_idx] = token_start;
                        current_idx++;
                    }
                }
                result.strings = list_ptr;
            }
            else {
                result.strings = NULL;
            }
        }
        result.count = token_count;
    }
    return result;
} //fixed
