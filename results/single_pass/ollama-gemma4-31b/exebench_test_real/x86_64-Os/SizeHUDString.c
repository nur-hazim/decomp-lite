#include <stddef.h>

void analyze_string_lines(const char *str, int *max_line_len_out, int *line_count_out) {
    int max_len = 0;
    int current_len = 0;
    int line_count = 1;

    while (*str != '\0') {
        if (*str == '\n') {
            line_count++;
            current_len = 0;
        } else {
            current_len++;
            if (current_len > max_len) {
                max_len = current_len;
            }
        }
        str++;
    }

    *max_line_len_out = max_len * 8;
    *line_count_out = line_count * 8;
}
