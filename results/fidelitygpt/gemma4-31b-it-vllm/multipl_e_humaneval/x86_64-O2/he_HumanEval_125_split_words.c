typedef struct {
    int type;
    long count;
    void *data;
    long size;
} Token;

typedef struct {
    int status;
    long total_len;
    long token_count;
    void *reserved1;
    void *reserved2;
    Token *tokens;
    void *reserved3;
} ParseResult;

ParseResult *parse_string(ParseResult *result, char *input)
{
    char current_char;
    char next_char;
    char first_char;
    int i;
    Token *token_list = NULL;
    void *buffer = NULL;
    long length = 0;
    unsigned int u_idx;
    size_t buf_size;
    unsigned long u_pos;
    unsigned int status;
    char *ptr_start;
    char *ptr_curr;
    long token_len;
    int token_idx;
    char *ptr_next;
    Token *curr_token;
    unsigned long u_offset;
    int word_count;
    long total_count;
    bool is_comma;
    long count_val;

    if (input == NULL) {
        count_val = 0;
        token_list = NULL;
        status = 0;
        length = 0;
        goto FINAL_ASSIGN;
    }

    first_char = *input;
    if (first_char != '\0') {
        ptr_next = input + 1;
        ptr_curr = ptr_next;
        next_char = first_char;
        do {
            if (((unsigned char)next_char >= 9 && (unsigned char)next_char <= 13) || (next_char == ' ')) {
                i = 0;
                token_idx = 0;
                next_char = first_char;
                goto SKIP_WHITESPACE;
            }
            next_char = *ptr_curr;
            ptr_curr++;
            ptr_start = ptr_next;
            current_char = first_char;
        } while (next_char != '\0');

    LAB_COMMA_CHECK:
        if (current_char != ',') goto COUNT_CHARS;
        i = 0;
        do {
            is_comma = (first_char == ',');
            first_char = *ptr_next;
            ptr_next++;
            i += is_comma;
        } while (first_char != '\0');

        token_idx = 0;
        count_val = (long)(i + 1);
        token_list = malloc(count_val * sizeof(Token));
        i = 0;
        for (length = 0; (first_char = input[length]), first_char != ',' && first_char != '\0'; length++) {
            // Loop body for comma-separated values
        }
        word_count = (int)length - token_idx;
        token_len = (long)word_count;
        buf_size = (size_t)(word_count + 1);
        curr_token = &token_list[i];
        buffer = malloc(buf_size);
        memcpy(buffer, input + token_idx, token_len);
        ((char *)buffer)[token_len] = 0;
        curr_token->type = 4;
        curr_token->data = buffer;
        curr_token->size = token_len;

        if (first_char != '\0') {
            token_idx = (int)length + 1;
            i++;
            // Continue processing next comma-separated token
            for (length = token_idx; (first_char = input[length]), first_char != ',' && first_char != '\0'; length++);
            word_count = (int)length - token_idx;
            token_len = (long)word_count;
            buf_size = (size_t)(word_count + 1);
            curr_token = &token_list[i];
            buffer = malloc(buf_size);
            memcpy(buffer, input + token_idx, token_len);
            ((char *)buffer)[token_len] = 0;
            curr_token->type = 4;
            curr_token->data = buffer;
            curr_token->size = token_len;
            if (first_char != '\0') {
                token_idx = (int)length + 1;
                i++;
                // This logic repeats; simplified to a loop in source
            }
        }
        status = 5;
        length = 0;
        goto FINAL_ASSIGN;
    }

    length = 0;
    goto COUNT_CHARS;

SKIP_WHITESPACE:
    if (next_char == '\0') goto TOKEN_ALLOC;
    ptr_next = input + i + 1;
    while (((unsigned char)next_char >= 9 && (unsigned char)next_char <= 13) || (next_char == ' ')) {
        next_char = *ptr_next;
        ptr_next++;
        i++;
        if (next_char == '\0') goto TOKEN_ALLOC;
    }
    token_idx++;
    next_char = input[i];
    if (next_char == '\0') goto TOKEN_ALLOC;
    ptr_next = input + i + 1;
    while (!((unsigned char)next_char >= 9 && (unsigned char)next_char <= 13) && (next_char != ' ')) {
        next_char = *ptr_next;
        ptr_next++;
        i++;
        if (next_char == '\0') goto TOKEN_ALLOC;
    }
    next_char = input[i];
    goto SKIP_WHITESPACE;

TOKEN_ALLOC:
    count_val = (long)token_idx;
    token_list = (token_idx != 0) ? malloc(count_val * sizeof(Token)) : NULL;
    u_idx = 0;
    u_offset = 0;
    curr_token = token_list;
    while ((ptr_start = input + u_offset), next_char != '\0') {
        ptr_curr = input + u_offset + 1;
        while (((unsigned char)next_char >= 9 && (unsigned char)next_char <= 13) || (next_char == ' ')) {
            next_char = *ptr_curr;
            u_idx++;
            ptr_curr++;
            ptr_start++;
            if (next_char == '\0') { status = 5; length = 0; goto FINAL_ASSIGN; }
        }
        u_offset = u_idx;
        ptr_curr = input + u_offset;
        next_char = *ptr_curr;
        if (next_char == '\0') {
            length = 0;
            buf_size = 1;
        } else {
            u_idx = u_idx & 0xffffffff;
            ptr_start = input + u_offset + 1;
            do {
                ptr_curr = ptr_start;
                token_idx = (int)u_idx;
                if (((unsigned char)next_char >= 9 && (unsigned char)next_char <= 13) || (next_char == ' ')) {
                    u_offset = (unsigned long)token_idx;
                    ptr_curr = input + u_offset;
                    token_len = (long)(token_idx - i);
                    buf_size = (size_t)(token_idx - i + 1);
                    goto COPY_TOKEN;
                }
                next_char = *ptr_curr;
                u_idx++;
                ptr_start = ptr_curr + 1;
            } while (next_char != '\0');
            u_offset = u_idx;
            token_len = (long)(u_idx - i);
            buf_size = (size_t)(u_idx - i + 1);
        }
COPY_TOKEN:
        buffer = malloc(buf_size);
        memcpy(buffer, ptr_start, token_len);
        ((char *)buffer)[token_len] = 0;
        curr_token->type = 4;
        curr_token->data = buffer;
        curr_token->size = token_len;
        curr_token++;
        next_char = *ptr_curr;
    }
    status = 5;
    length = 0;
    goto FINAL_ASSIGN;

COUNT_CHARS:
    length = 0;
    do {
        if (((unsigned char)next_char >= 9 && (unsigned char)next_char <= 13)) {
            length++;
        }
        next_char = *ptr_next;
        ptr_next++;
    } while (next_char != '\0');
    count_val = 0;
    status = 2;
    token_list = NULL;

FINAL_ASSIGN:
    result->total_len = length;
    result->status = status;
    result->token_count = count_val;
    result->reserved1 = NULL;
    result->reserved2 = NULL;
    result->tokens = token_list;
    result->reserved3 = NULL;
    return result;
}
