#include <stddef.h>
#include <string.h>

int count_words(char *str, size_t *max_word_len) {
    if (!str) return 0;

    size_t len = strlen(str);
    while (len > 0 && str[len - 1] == ' ') {
        str[--len] = '\0';
    }

    char *p = str;
    while (*p == ' ') {
        p++;
    }

    if (*p == '\0') {
        if (max_word_len) *max_word_len = 0;
        return 0;
    }

    int word_count = 1;
    size_t max_len = 0;
    size_t current_len = 0;
    int in_quote = 0;

    while (*p) {
        if (*p == '"' || *p == '\'') {
            in_quote = !in_quote;
            p++;
        } else if (*p == ' ' && !in_quote) {
            if (current_len > max_len) {
                max_len = current_len;
            }
            word_count++;
            p++;
            while (*p == ' ') {
                p++;
            }
            current_len = 0;
        } else {
            current_len++;
            p++;
        }
    }

    if (current_len > max_len) {
        max_len = current_len;
    }

    if (max_word_len) {
        *max_word_len = max_len;
    }

    return word_count;
}
