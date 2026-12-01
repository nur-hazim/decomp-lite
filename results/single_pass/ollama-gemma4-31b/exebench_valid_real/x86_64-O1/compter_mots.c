#include <string.h>

int count_tokens(char *str, int *max_len) {
    if (!str) return 0;

    int len = strlen(str);
    while (len > 0 && str[len - 1] == ' ') {
        str[len - 1] = '\0';
        len--;
    }

    while (*str == ' ') {
        str++;
    }

    if (*str == '\0') {
        *max_len = 0;
        return 0;
    }

    int segment_count = 1;
    int current_token_len = 0;
    int longest_token_len = 0;
    int in_quotes = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if (c == '"' || c == '\'') {
            in_quotes ^= 1;
        } else if (in_quotes || c != ' ') {
            current_token_len++;
        } else {
            if (current_token_len > longest_token_len) {
                longest_token_len = current_token_len;
            }
            segment_count++;
            while (str[i + 1] == ' ') {
                i++;
            }
            current_token_len = 0;
        }
    }

    if (current_token_len > longest_token_len) {
        longest_token_len = current_token_len;
    }

    *max_len = longest_token_len;
    return segment_count;
}
