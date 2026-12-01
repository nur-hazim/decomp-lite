#include <stddef.h>

void calculate_line_metrics(const char *str, int *max_len_out, int *newline_count_out) {
    int newlines = 1;
    int max_len = 0;
    int current_len = 0;

    while (*str != '\0') {
        if (*str == '\n') {
            newlines++;
            current_len = 0;
        } else {
            current_len++;
            if (current_len > max_len) {
                max_len = current_len;
            }
        }
        str++;
    }

    *max_len_out = max_len * 8;
    *newline_count_out = newlines * 8;
}
