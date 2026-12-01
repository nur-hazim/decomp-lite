#include <stddef.h>

void remove_chars(char *str, const char *filter) {
    int write_idx = 0;
    int read_idx = 0;

    while (str[read_idx] != '\0') {
        char current_char = str[read_idx];
        int found = 0;
        int filter_idx = 0;

        while (filter[filter_idx] != '\0') {
            if (filter[filter_idx] == current_char) {
                found = 1;
                break;
            }
            filter_idx++;
        }

        if (!found) {
            str[write_idx++] = current_char;
        }
        read_idx++;
    }
    str[write_idx] = '\0';
}
