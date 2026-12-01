typedef struct {
    void **words;
    long count;
} WordList;

WordList FUN_001011b9(char *input_str, long target_len)
{
    size_t len;
    char *temp_str;
    char *token;
    void *new_word;
    void *resized_list;
    long current_word_len;
    long word_count = 0;
    void **word_list = NULL;
    WordList result;

    if (input_str == NULL || *input_str == '\0') {
        result.words = NULL;
        result.count = 0;
        return result;
    }

    len = strlen(input_str);
    temp_str = malloc(len + 1);
    if (temp_str == NULL) {
        result.words = NULL;
        result.count = 0;
        return result;
    }

    strcpy(temp_str, input_str);
    token = strtok(temp_str, " ");

    while (token != NULL) {
        current_word_len = 0;
        char *ptr = token;
        while (*ptr != '\0') {
            unsigned char c = (unsigned char)*ptr;
            // Convert uppercase to lowercase if applicable
            if (c >= 'A' && c <= 'Z') {
                c = c + 0x20; //fixed I2
            }
            // Check if character is NOT a vowel (a, e, i, o, u)
            if (c < 'a' || c > 'z' || ((0x104111UL >> ((unsigned long)(c - 'a') & 0x3f) & 1) == 0)) {
                current_word_len++;
            }
            ptr++;
        }

        if (current_word_len == target_len) {
            len = strlen(token);
            new_word = malloc(len + 1);
            if (new_word != NULL) {
                strcpy((char *)new_word, token);
                resized_list = realloc(word_list, (word_count + 1) * sizeof(void *));
                if (resized_list == NULL) {
                    free(new_word);
                } else {
                    word_list = resized_list;
                    word_list[word_count] = new_word; //fixed I1
                    word_count++;
                }
            }
        }
        token = strtok(NULL, " ");
    }

    free(temp_str);
    result.words = word_list; //fixed I1
    result.count = word_count; //fixed I1
    return result; //fixed I5
}
