#include <stddef.h>

int parse_hex_segment(const char *str, int len, unsigned int *state, int *result) {
    *state = 0;
    int i = len;
    int original_len = len;

    while (i <= len + 7) {
        unsigned char c = (unsigned char)str[i];
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            val = c - 'a' + 10;
        } else {
            *result = i - len;
            int final_i = i;
            int final_len = original_len;
            return (final_len + 1 < final_i + 1);
        }

        *state = (*state << 4) | (unsigned int)val;
        i++;
    }

    *result = 8;
    int final_i = i;
    int final_len = original_len;
    return (final_len + 1 < final_i + 1);
}
