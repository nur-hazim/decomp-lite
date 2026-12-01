#include <stddef.h>

int parse_hex_7(const char *str, int start_index, int *out_val, int *status) {
    *out_val = 0;
    int current_index = start_index;
    int limit = start_index + 7;

    while (current_index < limit) {
        unsigned char c = (unsigned char)str[current_index];
        int digit_val = -1;

        if (c >= '0' && c <= '9') {
            digit_val = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            digit_val = c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            digit_val = c - 'a' + 10;
        }

        if (digit_val != -1) {
            *out_val = (*out_val << 4) | digit_val;
            current_index++;
        } else {
            *status = current_index - start_index;
            break;
        }
    }

    return (start_index < current_index);
}
