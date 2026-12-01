#include <stddef.h>

void parse_bracketed_list(const char *src, int *dest, int *out_len, int *out_end_pos, int max_dest) {
    int count = 0;
    int i = 0;
    int j = 0;
    char current_quote = 0;

    while (src[i] != '\0') {
        if (current_quote == 0) {
            if (src[i] == '\'' || src[i] == '\"') {
                current_quote = src[i];
            } else if (src[i] == '(') {
                count++;
                if (count == 1) {
                    if (dest != NULL && j < max_dest) {
                        dest[j++] = i;
                    }
                }
            } else if (src[i] == ')') {
                count--;
                if (count == 0) {
                    goto found_end;
                }
            } else if (src[i] == ',') {
                if (count == 1) {
                    if (dest != NULL && j < max_dest) {
                        dest[j++] = i;
                    }
                }
            }
        } else {
            if (src[i] == current_quote) {
                if (i > 0 && src[i - 1] == '\\') {
                    // Escaped quote, stay in quote mode
                } else {
                    current_quote = 0;
                }
            }
        }
        i++;
    }

    if (out_len != NULL) {
        *out_len = -1;
    }
    if (out_end_pos != NULL) {
        *out_end_pos = -1;
    }
    return;

found_end:
    if (dest != NULL && j < max_dest) {
        dest[j++] = i;
    }
    if (out_len != NULL) {
        *out_len = j - 1;
    }
    if (out_end_pos != NULL) {
        *out_end_pos = i;
    }
}
