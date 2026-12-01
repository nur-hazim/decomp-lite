typedef struct {
    void **words;
    long count;
} Result;

Result FUN_001011b9(char *input_str, long target_len)
{
    Result res;
    size_t len;
    char *temp_str;
    char *token;
    char *word_copy;
    void *realloc_ptr;
    long word_len;
    long match_count;
    char *ptr;

    res.words = NULL;
    res.count = 0;

    if ((input_str != NULL) && (*input_str != '\0')) {
        len = strlen(input_str);
        temp_str = malloc(len + 1);
        if (temp_str != NULL) {
            match_count = 0;
            strcpy(temp_str, input_str);
            token = strtok(temp_str, " ");
            while (token != NULL) {
                word_len = 0;
                ptr = token;
                while (*ptr != '\0') {
                    unsigned char c = (unsigned char)*ptr;
                    if (c >= 'A' && c <= 'Z') {
                        c += 0x20; // Convert to lowercase
                    }
                    if (!(c >= 'a' && c <= 'z')) {
                        word_len++;
                    }
                    ptr++;
                }
                if (word_len == target_len) {
                    len = strlen(token);
                    word_copy = malloc(len + 1);
                    if (word_copy != NULL) {
                        strcpy(word_copy, token);
                        realloc_ptr = realloc(res.words, (match_count + 1) * sizeof(void *));
                        if (realloc_ptr == NULL) {
                            free(word_copy);
                        } else {
                            res.words = realloc_ptr;
                            res.words[match_count] = word_copy;
                            match_count++;
                        }
                    }
                }
                token = strtok(NULL, " ");
            }
            free(temp_str);
            res.count = match_count;
        }
    }
    return res;
} //fixed
