typedef struct {
    int type;
    int padding;
    char *value;
    long length;
    int extra_padding[6]; 
} Token;

typedef struct {
    int status;
    long count;
    long token_count;
    Token *tokens;
} ParseResult;

ParseResult *parse_string(ParseResult *result, char *input)
{
    char current_char;
    int i;
    int token_count;
    Token *tokens = NULL;
    char *ptr;
    char *token_start;
    int len;
    char *temp_val;

    if (input == NULL) {
        result->status = 0;
        result->token_count = 0;
        result->count = 0;
        result->tokens = NULL;
        return result;
    }

    current_char = *input;
    if (current_char != '\0') {
        if ((current_char >= ' ' && current_char <= '~') || current_char == ' ') { //fixed I6, I2
            i = 0;
            token_count = 0;
            ptr = input;
            while (*ptr != '\0') {
                while ((*ptr >= ' ' && *ptr <= '~' && *ptr != ' ') || *ptr == ' ') { //fixed I6, I2
                    if (*ptr == ' ') {
                        ptr++;
                        i++;
                        if (*ptr == '\0') goto count_tokens;
                    } else {
                        break;
                    }
                }
                token_count++;
                while (*ptr != '\0' && *ptr != ' ') { //fixed I2
                    ptr++;
                    i++;
                }
                if (*ptr == ' ') ptr++;
            }
        } else {
            goto handle_comma_or_invalid; //fixed I3
        }

count_tokens:
        result->token_count = (long)token_count;
        if (token_count != 0) {
            tokens = malloc(token_count * sizeof(Token));
        }
        i = 0;
        Token *current_token = tokens;
        ptr = input;
        while (*ptr != '\0') {
            while (*ptr == ' ') { //fixed I2
                ptr++;
            }
            if (*ptr == '\0') break;
            
            token_start = ptr;
            while (*ptr != '\0' && *ptr != ' ') { //fixed I2
                ptr++;
            }
            
            len = ptr - token_start;
            temp_val = malloc(len + 1);
            memcpy(temp_val, token_start, len);
            temp_val[len] = 0; //fixed I1

            current_token->type = 4; //fixed I1
            current_token->value = temp_val; //fixed I1
            current_token->length = (long)len; //fixed I1
            
            current_token++; //fixed I1
            if (*ptr == ' ') ptr++;
        }
        result->status = 5;
        result->count = 0;
        goto finalize; //fixed I3
    }

handle_comma_or_invalid:
    ptr = input;
    int comma_count = 0;
    while (*ptr != '\0') {
        if (*ptr == ',') comma_count++;
        ptr++;
    }

    if (comma_count > 0) {
        result->token_count = (long)(comma_count + 1);
        tokens = malloc(result->token_count * sizeof(Token));
        i = 0;
        char *start = input;
        ptr = input;
        while (1) {
            if (*ptr == ',' || *ptr == '\0') {
                len = ptr - start;
                Token *t = &tokens[i]; //fixed I1
                t->value = malloc(len + 1);
                memcpy(t->value, start, len);
                t->value[len] = 0; //fixed I1
                t->type = 4; //fixed I1
                t->length = (long)len; //fixed I1
                
                if (*ptr == '\0') break;
                start = ptr + 1;
                ptr++;
                i++;
            } else {
                ptr++;
            }
        }
        result->status = 5;
        result->count = 0;
        goto finalize; //fixed I3
    }

    result->status = 2;
    result->token_count = 0;
    result->count = 0;
    tokens = NULL;

finalize:
    result->count = 0; // Simplified logic based on I4
    result->status = result->status; //fixed I1
    result->tokens = tokens; //fixed I1
    return result;
}
