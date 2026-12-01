struct split_result split_string(const char *str)
{
    struct split_result result = { NULL, 0 };
    size_t length = strlen(str);
    char *buffer = malloc(length + 1);
    if (buffer == NULL) {
        return result;
    }

    size_t buffer_index = 0;
    int nesting_level = 0;
    for (size_t i = 0; i < length; i++) {
        char c = str[i];
        if (c != ' ') {
            buffer[buffer_index++] = c;
            if (c == '(') {
                nesting_level++;
            } else if (c == ')') {
                nesting_level--;
            }

            if (nesting_level == 0 && buffer_index > 0) {
                buffer[buffer_index] = '\0';
                char *token = malloc(buffer_index + 1);
                if (token == NULL) {
                    buffer_index = 0;
                    continue;
                }

                memcpy(token, buffer, buffer_index + 1);

                char **new_tokens = realloc(result.tokens, (result.token_count + 1) * sizeof(char *));
                if (new_tokens == NULL) {
                    free(token);
                    buffer_index = 0;
                    continue;
                }

                result.tokens = new_tokens;
                result.tokens[result.token_count++] = token;
                buffer_index = 0;
            }
        }
    }

    free(buffer);
    return result;
}
