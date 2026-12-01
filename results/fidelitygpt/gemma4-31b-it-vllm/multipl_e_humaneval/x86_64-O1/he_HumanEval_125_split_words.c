typedef struct {
    int type;
    int padding1;
    int padding2;
    char *value;
    long length;
} Token;

typedef struct {
    int status;
    long count;
    long reserved1;
    long reserved2;
    long token_count;
    Token *tokens;
    long reserved3;
} ParseResult;

ParseResult *parse_string(ParseResult *result, char *input) {
    int status;
    long token_count = 0;
    Token *tokens = NULL;
    int current_token_len = 0;
    int i = 0;
    char c;

    if (input == NULL) {
        status = 0;
        token_count = 0;
        result->token_count = 0;
        tokens = NULL;
    } else {
        c = *input;
        char *ptr = input;
        if (c == '\0') {
            token_count = 0;
        } else {
            // Check for whitespace/control characters at start
            do {
                if ((c >= 9 && c <= 13) || (c == ' ')) { //fixed I2
                    i = 0;
                    current_token_len = 0;
                    goto PROCESS_TOKENS; //fixed I3
                }
                c = ptr[1];
                ptr++;
            } while (c != '\0');

            // Check for comma-separated values
            ptr = input + 1;
            c = *input;
            do {
                if (c == ',') {
                    int comma_count = 0;
                    ptr = input + 1;
                    do {
                        if (*ptr == ',') comma_count++;
                        ptr++;
                    } while (*ptr != '\0');

                    result->token_count = (long)(comma_count + 1);
                    tokens = malloc(result->token_count * sizeof(Token));
                    token_count = 0;
                    current_token_len = 0;
                    i = 0;

                    do {
                        c = input[token_count];
                        if (c == ',' || c == '\0') {
                            int len = (int)token_count - current_token_len;
                            size_t size = (size_t)(len + 1);
                            char *val = malloc(size);
                            memcpy(val, input + current_token_len, len, size);
                            val[len] = 0; //fixed I1

                            tokens[i].type = 4; //fixed I1
                            tokens[i].value = val; //fixed I1
                            tokens[i].length = len; //fixed I1
                            
                            i++;
                            if (c == '\0') {
                                status = 5;
                                token_count = 0;
                                goto FINALIZE; //fixed I3
                            }
                            current_token_len = (int)token_count + 1;
                        }
                        token_count++;
                    } while (true);
                }
                c = *ptr;
                ptr++;
            } while (c != '\0');

            // Fallback: count non-whitespace characters
            token_count = 0;
            ptr = input + 1;
            do {
                if ((c >= 9 && c <= 13) || (c == ' ')) { //fixed I2
                    token_count++;
                }
                c = *ptr;
                ptr++;
            } while (c != '\0');
        }
        status = 2;
        result->token_count = 0;
        tokens = NULL;
    }

FINALIZE:
    result->status = status; //fixed I1
    result->count = token_count; //fixed I1
    result->reserved1 = 0; //fixed I1
    result->reserved2 = 0; //fixed I1
    result->token_count = result->token_count; //fixed I1
    result->tokens = tokens; //fixed I1
    result->reserved3 = 0; //fixed I1
    return result;

PROCESS_TOKENS:
    c = input[i];
    if (c != '\0') {
        ptr = input + i + 1;
        do {
            if (!((c >= 9 && c <= 13) || (c == ' '))) { //fixed I2
                current_token_len++;
                c = input[i];
                if (c != '\0') {
                    ptr = input + i + 1;
                    goto SCAN_WORD; //fixed I3
                }
                break;
            }
            i++;
            c = *ptr;
            ptr++;
        } while (c != '\0');
        goto PROCESS_TOKENS; //fixed I3
    }

    tokens = NULL;
    if (current_token_len > 0) {
        tokens = malloc((long)current_token_len * sizeof(Token));
    }
    i = 0;
    Token *current_token_ptr = tokens;

    while (true) {
        ptr = input + i;
        c = *ptr;
        if (c == '\0') break;
        char *word_start = input + i;
        int start_idx = i;
        ptr = input + i + 1;

        do {
            if (!((c >= 9 && c <= 13) || (c == ' '))) { //fixed I2
                c = input[start_idx];
                i = start_idx;
                if (c == '\0') goto EXTRACT_TOKEN;
                ptr = input + i + 1;
                goto SCAN_WORD;
            }
            i = start_idx + 1;
            c = *ptr;
            ptr++;
        } while (c != '\0');
    }

    result->token_count = (long)current_token_len;
    status = 5;
    token_count = 0;
    goto FINALIZE;

SCAN_WORD:
    while (true) {
        i++;
        c = input[i];
        if (c == '\0' || (c >= 9 && c <= 13) || (c == ' ')) break; //fixed I3, I2
    }

EXTRACT_TOKEN:
    int len = i - start_idx;
    size_t size = (size_t)(len + 1);
    char *val = malloc(size);
    memcpy(val, word_start, len, size);
    val[len] = 0; //fixed I1

    current_token_ptr->type = 4; //fixed I1
    current_token_ptr->value = val; //fixed I1
    current_token_ptr->length = len; //fixed I1
    current_token_ptr++;
    goto PROCESS_TOKENS; //fixed I3
}
