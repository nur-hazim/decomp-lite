#include <stddef.h>

int parse_hex_string(const char *str, int len, unsigned int *state, int *res) {
    *state = 0;
    int i = len;
    int count = len;
    int last_valid_index = -1;

    while (i <= len + 8) {
        unsigned char c = (unsigned char)str[i];
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A';
        } else if (c >= 'a' && c <= 'f') {
            val = c - 'a';
        } else {
            *res = i - count;
            if (count + 1 < last_valid_index + 1) {
                return 1;
            }
            return 0;
        }

        *state = (*state << 4) | (unsigned int)val;
        last_valid_index = i;
        i++;
    }

    *res = 8;
    if (count + 1 < last_valid_index + 1) {
        return 1;
    }
    return 0;
}
