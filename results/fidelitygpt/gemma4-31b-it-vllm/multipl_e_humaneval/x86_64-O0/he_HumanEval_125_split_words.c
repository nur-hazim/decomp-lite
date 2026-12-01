typedef struct {
    int type;
    int padding;
    char *value;
    long length;
} Token;

typedef struct {
    long type;
    long count;
    long reserved1;
    long reserved2;
    long token_count;
    Token *tokens;
    long reserved3;
} Result;

Result *FUN_00101139(Result *result, char *input_str)
{
    int i;
    int token_count;
    int current_pos;
    int start_pos;
    int char_len;
    Token *token_list;
    char *token_val;
    bool has_whitespace;
    bool has_comma;

    if (input_str == NULL) {
        memset(result, 0, sizeof(Result)); //fixed
        return result;
    }

    has_whitespace = false;
    for (i = 0; input_str[i] != '\0'; i++) { //fixed
        char c = input_str[i]; //fixed
        if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r') {
            has_whitespace = true;
            break;
        }
    }

    if (has_whitespace) {
        token_count = 0;
        current_pos = 0;
        while (input_str[current_pos] != '\0') { //fixed
            while (input_str[current_pos] != '\0' && 
                  (input_str[current_pos] == ' ' || input_str[current_pos] == '\t' || 
                   input_str[current_pos] == '\n' || input_str[current_pos] == '\v' || 
                   input_str[current_pos] == '\f' || input_str[current_pos] == '\r')) { //fixed
                current_pos++; //fixed
            }
            if (input_str[current_pos] != '\0') { //fixed
                token_count++;
                start_pos = current_pos;
                while (input_str[current_pos] != '\0' && 
                      input_str[current_pos] != ' ' && input_str[current_pos] != '\t' && 
                      input_str[current_pos] != '\n' && input_str[current_pos] != '\v' && 
                      input_str[current_pos] != '\f' && input_str[current_pos] != '\r') { //fixed
                    current_pos++; //fixed
                }
                char_len = current_pos - start_pos; //fixed
            }
        }

        if (token_count < 1) {
            token_list = NULL;
        } else {
            token_list = (Token *)malloc((size_t)token_count * sizeof(Token)); //fixed
        }

        int token_idx = 0;
        current_pos = 0;
        while (input_str[current_pos] != '\0') { //fixed
            start_pos = current_pos;
            while (input_str[current_pos] != '\0' && 
                  (input_str[current_pos] == ' ' || input_str[current_pos] == '\t' || 
                   input_str[current_pos] == '\n' || input_str[current_pos] == '\v' || 
                   input_str[current_pos] == '\f' || input_str[current_pos] == '\r')) { //fixed
                current_pos++; //fixed
            }
            if (input_str[current_pos] != '\0') { //fixed
                while (input_str[current_pos] != '\0' && 
                      input_str[current_pos] != ' ' && input_str[current_pos] != '\t' && 
                      input_str[current_pos] != '\n' && input_str[current_pos] != '\v' && 
                      input_str[current_pos] != '\f' && input_str[current_pos] != '\r') { //fixed
                    current_pos++; //fixed
                }
                char_len = current_pos - start_pos; //fixed
                token_val = (char *)malloc(char_len + 1);
                memcpy(token_val, &input_str[start_pos], char_len); //fixed
                token_val[char_len] = 0; //fixed
                
                token_list[token_idx].type = 4; //fixed
                token_list[token_idx].value = token_val; //fixed
                token_list[token_idx].length = char_len; //fixed
                token_idx++;
            }
        }
        result->type = 5; //fixed
        result->count = 0; //fixed
        result->reserved1 = 0;
        result->reserved2 = 0;
        result->token_count = token_count; //fixed
        result->tokens = token_list; //fixed
        result->reserved3 = 0;
    } else {
        has_comma = false;
        for (i = 0; input_str[i] != '\0'; i++) { //fixed
            if (input_str[i] == ',') { //fixed
                has_comma = true; //fixed
                break;
            }
        }

        if (has_comma) { //fixed
            token_count = 0;
            for (i = 0; input_str[i] != '\0'; i++) { //fixed
                if (input_str[i] == ',') { //fixed
                    token_count++;
                }
            }
            token_list = (Token *)malloc((size_t)(token_count + 1) * sizeof(Token)); //fixed
            int token_idx = 0;
            start_pos = 0;
            current_pos = 0;
            while (1) { //fixed
                if (input_str[current_pos] == ',' || input_str[current_pos] == '\0') { //fixed
                    char_len = current_pos - start_pos;
                    token_val = (char *)malloc(char_len + 1);
                    memcpy(token_val, &input_str[start_pos], char_len);
                    token_val[char_len] = 0; //fixed
                    
                    token_list[token_idx].type = 4; //fixed
                    token_list[token_idx].value = token_val; //fixed
                    token_list[token_idx].length = char_len; //fixed
                    token_idx++;

                    if (input_str[current_pos] == '\0') {
                        result->type = 5; //fixed
                        result->count = 0; //fixed
                        result->reserved1 = 0;
                        result->reserved2 = 0;
                        result->token_count = token_count + 1; //fixed
                        result->tokens = token_list; //fixed
                        result->reserved3 = 0;
                        return result;
                    }
                    start_pos = current_pos + 1;
                }
                current_pos++;
            }
        }

        long odd_char_count = 0;
        for (i = 0; input_str[i] != '\0'; i++) {
            if (input_str[i] > '`' && input_str[i] < '{' && (((int)input_str[i] - 0x61) & 1)) {
                odd_char_count++;
            }
        }
        result->type = 2; //fixed
        result->count = odd_char_count; //fixed
        result->reserved1 = 0;
        result->reserved2 = 0;
        result->token_count = 0;
        result->tokens = NULL;
        result->reserved3 = 0;
    }
    return result;
}
