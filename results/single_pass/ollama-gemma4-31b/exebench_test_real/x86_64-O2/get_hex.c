#include <stddef.h>

int parse_hex_string(const char *str, int start, int *state, int *out_len) {
    *state = 0;
    int i = start;
    int original_start = start;
    int limit = start + 7;

    while (i - 1 <= limit) {
        unsigned char c = (unsigned char)str[i];
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            val = c - 'a' + 10;
        } else {
            *out_len = i - original_start;
            return 0;
        }

        *state = (*state << 4) | val;
        i++;
    }

    *out_len = 8;
    return 0;
}
