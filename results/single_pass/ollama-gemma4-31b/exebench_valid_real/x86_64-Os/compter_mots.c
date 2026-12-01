#include <string.h>

int count_words(char *str, int *max_len) {
    if (!str) return 0;

    size_t len = strlen(str);
    while (len > 0 && str[len - 1] == ' ') {
        str[len - 1] = '\0';
        len--;
    }

    char *p = str;
    while (*p == ' ') {
        p++;
    }

    if (*p == '\0') {
        *max_len = 0;
        return 0;
    }

    int word_count = 1;
    int current_word_len = 0;
    int longest_word_len = 0;
    int in_quote = 0;

    while (*p != '\0') {
        if (*p == '"' || *p == '\'') {
            in_quote ^= 1;
        } else if (*p == ' ' && !in_quote) {
            if (current_word_len > longest_word_len) {
                longest_word_len = current_word_len;
            }
            word_count++;
            while (*p == ' ') {
                p++;
            }
            p--; 
            current_word_len = 0;
            in_quote = 0;
        } else {
            current_word_len++;
        }
        p++;
    }

    if (current_word_len > longest_word_len) {
        longest_word_len = current_word_len;
    }

    *max_len = longest_word_len;
    return word_count;
}
