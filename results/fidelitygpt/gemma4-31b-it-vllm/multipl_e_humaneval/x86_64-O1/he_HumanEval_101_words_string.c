typedef struct {
    char **elements;
    size_t count;
} StringList;

StringList FUN_00101139(char *input_str)
{
    StringList result;
    size_t token_count = 0;
    bool in_token = false;
    char *ptr;

    result.elements = NULL;
    result.count = 0;

    if (input_str == NULL || *input_str == '\0') {
        return result;
    }

    // First pass: Count the number of tokens
    ptr = input_str;
    while (*ptr != '\0') {
        if (*ptr == ' ' || *ptr == ',') {
            in_token = false;
        } else if (!in_token) {
            token_count++;
            in_token = true;
        }
        ptr++;
    }

    if (token_count == 0) {
        return result;
    }

    result.elements = (char **)malloc(token_count * sizeof(char *));
    if (result.elements == NULL) {
        return result;
    }

    size_t current_token_idx = 0;
    size_t char_idx = 0;

    while (input_str[char_idx] != '\0') {
        // Skip leading delimiters
        while (input_str[char_idx] == ' ' || input_str[char_idx] == ',') {
            char_idx++;
        }

        if (input_str[char_idx] == '\0') break;

        // Find end of token
        size_t start_idx = char_idx;
        while (input_str[char_idx] != '\0' && input_str[char_idx] != ' ' && input_str[char_idx] != ',') {
            char_idx++;
        }

        size_t token_len = char_idx - start_idx;
        char *token_buf = (char *)malloc(token_len + 1);
        if (token_buf != NULL) {
            memcpy(token_buf, &input_str[start_idx], token_len);
            token_buf[token_len] = '\0';
            result.elements[current_token_idx] = token_buf;
            current_token_idx++;
        }

        if (current_token_idx >= token_count) break;
    }

    result.count = token_count;
    return result;
} //fixed
