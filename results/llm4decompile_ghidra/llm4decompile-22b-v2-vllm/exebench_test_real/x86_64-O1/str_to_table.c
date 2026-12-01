void count_chars(int *counts, const char *str, size_t str_len) {
    for (size_t i = 0; i < str_len; i++) {
        char c = str[i];
        if (c == '\0') {
            break;
        }
        counts[c - 'a']++;
    }
}
