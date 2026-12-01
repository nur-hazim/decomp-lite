int func0(char *s, size_t *len) {
    int in_word = 0;
    int word_len = 0;
    int num_words = 0;
    size_t max_word_len = 0;

    while (isspace(*s)) {
        *s = '\0';
        --s;
    }

    while (*s) {
        if (*s =='' || *s == '\'' || *s == '"') {
            in_word =!in_word;
        } else if (!in_word) {
            ++num_words;
            if (word_len > max_word_len) {
                max_word_len = word_len;
            }
            word_len = 0;
        } else {
            ++word_len;
        }
        ++s;
    }

    *len = max_word_len;
    return num_words;
}
