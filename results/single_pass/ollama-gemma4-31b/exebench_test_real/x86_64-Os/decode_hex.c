#include <stddef.h>

unsigned int parse_hex_string(const char *str, int len, int *success) {
    unsigned int result = 0;
    for (int i = 0; i < len; i++) {
        char c = str[i];
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        } else {
            if (success) {
                *success = 0;
            }
            return result;
        }

        result = (result << 4) | (unsigned int)val;
    }

    if (success) {
        *success = 1;
    }
    return result;
}
