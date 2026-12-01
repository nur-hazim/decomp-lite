#include <stddef.h>
#include <string.h>

int count_words(char *str, size_t *max_len) {
    if (!str) {
        return 0;
    }

    size_t len = strlen(str);
    while (len > 0 && str[len - 1] == ' ') {
        str[--len] = '\0';
    }

    char *ptr = str;
    while (*ptr == ' ') {
        ptr++;
    }

    if (*ptr == '\0') {
        if (max_len) {
            *max_len = 0;
        }
        return 0;
    }

    int word_count = 1;
    size_t current_word_len = 0;
    size_t max_word_len = 0;
    int in_quotes = 0;

    while (*ptr != '\0') {
        if (*ptr == '"' || *ptr == '\'') {
            in_quotes = !in_quotes;
            ptr++;
        } else if (*ptr == ' ') {
            if (in_quotes) {
                current_word_len++;
                ptr++;
            } else {
                if (current_word_len > max_word_len) {
                    max_word_len = current_word_len;
                }
                word_count++;
                ptr++;
                while (*ptr == ' ') {
                    ptr++;
                }
                current_word_len = 0;
                in_quotes = 0;
            }
        } else {
            current_word_len++;
            ptr++;
        }
    }

    if (current_word_len > max_word_len) {
        max_word_len = current_word_len;
    }

    if (max_len) {
        *max_len = max_word_len;
    }

    return word_count;
}
