Words find_words(const char* sentence, size_t length) {
    Words words = { .count = 0, .word = NULL };
    if (sentence == NULL || sentence[0] == '\0') {
        return words;
    }

    size_t sentence_length = strlen(sentence) + 1;
    char* sentence_copy = malloc(sentence_length);
    if (sentence_copy == NULL) {
        return words;
    }
    __memcpy_chk(sentence_copy, sentence, sentence_length, sentence_length);

    char* token = strtok(sentence_copy, " ");
    while (token != NULL) {
        size_t token_length = 0;
        for (char* c = token; *c != '\0'; c++) {
            if ((*c >= 'a' && *c <= 'z') || (*c >= 'A' && *c <= 'Z')) {
                continue;
            }
            token_length++;
        }

        if (token_length == length) {
            size_t word_length = strlen(token) + 1;
            char* word = malloc(word_length);
            if (word == NULL) {
                continue;
            }
            __memcpy_chk(word, token, word_length, word_length);

            size_t words_length = (words.count + 1) * sizeof(char*);
            char** new_words = realloc(words.word, words_length);
            if (new_words == NULL) {
                free(word);
                continue;
            }
            words.word = new_words;
            words.word[words_length - 1] = word;
            words.count++;
        }

        token = strtok(NULL, " ");
    }

    free(sentence_copy);
    return words;
}
