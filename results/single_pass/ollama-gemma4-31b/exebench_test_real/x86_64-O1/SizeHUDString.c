#include <stddef.h>

void analyze_string_lines(const char *str, int *max_line_len, int *num_lines) {
    int current_len = 0;
    int max = 0;
    int lines = 1;

    if (*str == '\0') {
        max = 0;
        lines = 1;
    } else {
        while (*str != '\0') {
            if (*str == '\n') {
                lines++;
                current_len = 0;
            } else {
                current_len++;
                if (current_len > max) {
                    max = current_len;
                }
            }
            str++;
        }
    }

    *max_line_len = max * 8;
    *num_lines = lines * 8;
}
