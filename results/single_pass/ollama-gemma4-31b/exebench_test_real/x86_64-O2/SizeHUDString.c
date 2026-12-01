#include <stddef.h>

void calculate_line_metrics(const char *str, int *max_line_len, int *total_lines) {
    if (*str == '\0') {
        *max_line_len = 0;
        *total_lines = 8;
        return;
    }

    int current_len = 0;
    int max_l = 0;
    int lines = 1;

    while (*str != '\0') {
        if (*str == '\n') {
            lines++;
            current_len = 0;
            str++;
            if (*str == '\0') {
                break;
            }
        } else {
            current_len++;
            if (current_len > max_l) {
                max_l = current_len;
            }
            str++;
        }
    }

    *max_line_len = max_l * 8;
    *total_lines = lines * 8;
}
