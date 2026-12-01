typedef struct {
    void **words;
    long count;
} WordList;

WordList FUN_001011c0(char *input_str, long target_len)
{
    size_t len;
    char *temp_str;
    char *token;
    char *word_copy;
    void *realloc_ptr;
    void **word_list = NULL;
    long word_count = 0;
    WordList result;

    if (input_str != NULL && *input_str != '\0') {
        len = strlen(input_str) + 1;
        temp_str = malloc(len);
        if (temp_str != NULL) {
            memcpy(temp_str, input_str, len);
            token = strtok(temp_str, " ");
            while (token != NULL) {
                long current_len = 0;
                char *p = token;
                while (*p != '\0') {
                    char c = *p;
                    // Check if character is alphanumeric (A-Z or a-z)
                    if (((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))) {
                        current_len++;
                    }
                    p++;
                }

                if (target_len == current_len) {
                    len = strlen(token) + 1;
                    word_copy = malloc(len);
                    if (word_copy != NULL) {
                        memcpy(word_copy, token, len);
                        realloc_ptr = realloc(word_list, (word_count + 1) * sizeof(void *));
                        if (realloc_ptr == NULL) {
                            free(word_copy);
                        } else {
                            word_list = (void **)realloc_ptr;
                            word_list[word_count] = word_copy;
                            word_count++;
                        }
                    }
                }
                token = strtok(NULL, " ");
            }
            free(temp_str);
        }
    }

    result.words = word_list;
    result.count = word_count;
    return result;
} //fixed
