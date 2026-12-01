#include <string.h>

int count_words(char *str, long *max_len) {
    if (str == NULL || max_len == NULL) return 0;

    int len = strlen(str);
    char *ptr = str + len;

    while (ptr > str && *(ptr - 1) == ' ') {
        *(ptr - 1) = '\0';
        ptr--;
    }

    ptr = str;
    while (*ptr == ' ') {
        ptr++;
    }

    int count = 0;
    int in_quotes = 0;
    long current_word_len = 0;
    long longest_word_len = 0;

    if (*ptr != '\0') {
        count++;
        while (*ptr != '\0') {
            if (*ptr == '"' || *ptr == '\'') {
                in_quotes = !in_quotes;
            } else if (*ptr == ' ' && !in_quotes) {
                if (current_word_len > longest_word_len) {
                    longest_word_len = current_word_len;
                }
                current_word_len = 0;
                count++;
                while (*ptr == ' ') {
                    ptr++;
                }
                ptr--;
            } else {
                current_word_len++;
            }
            ptr++;
        }
    }

    if (current_word_len > longest_word_len) {
        longest_word_len = current_word_len;
    }

    *max_len = longest_word_len;
    return count;
}
