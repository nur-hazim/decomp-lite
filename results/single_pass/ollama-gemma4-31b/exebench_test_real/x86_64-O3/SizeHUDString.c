#include <stddef.h>

void calculate_line_stats(const char *str, int *max_line_size, int *total_lines_size) {
    if (*str == '\0') {
        *max_line_size = 0;
        *total_lines_size = 8;
        return;
    }

    int max_len = 0;
    int current_len = 0;
    int num_lines = 1;
    const char *p = str;
    unsigned char c = (unsigned char)*p;

    while (c != '\0') {
        if (c == '\n') {
            num_lines++;
            current_len = 0;
        } else {
            current_len++;
            if (current_len > max_len) {
                max_len = current_len;
            }
        }
        p++;
        c = (unsigned char)*p;
    }

    *max_line_size = max_len * 8;
    *total_lines_size = num_lines * 8;
}
