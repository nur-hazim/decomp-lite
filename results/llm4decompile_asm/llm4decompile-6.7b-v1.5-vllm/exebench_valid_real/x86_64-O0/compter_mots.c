int sub_118e(char *s, size_t *arg_word_len) {
    char *p = s + strlen(s);
    int arg_count = 0;
    int in_quote = 0;
    size_t word_len = 0;
    size_t max_word_len = 0;

    p--;
    while (*p == ' ') {
        *p = '\0';
        p--;
    }
    p = s;
    while (*p == ' ') {
        p++;
    }
    if (*p != '\0') {
        arg_count++;
    }
    while (*p != '\0') {
        if (*p == '"' || *p == '\'') {
            in_quote = !in_quote;
        } else if (*p == ' ' && !in_quote) {
            if (word_len > max_word_len) {
                max_word_len = word_len;
            }
            word_len = 0;
            arg_count++;
            while (*p == ' ') {
                p++;
            }
        } else {
            word_len++;
        }
        p++;
    }
    if (word_len > max_word_len) {
        max_word_len = word_len;
    }
    *arg_word_len = max_word_len;
    return arg_count;
}
