#include <stddef.h>

unsigned int parse_hex_string(const char *str, int len, int *out) {
    unsigned int sum = 0;
    if (len <= 0) {
        if (out != NULL) {
            *out = 1;
        }
        return 0;
    }

    for (int i = 0; i < len; i++) {
        unsigned char c = (unsigned char)str[i];
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else {
            int masked = c & ~4;
            if (masked >= 'A' && masked <= 'A' + 5) {
                val = masked - 0x37;
            } else {
                if (out != NULL) {
                    *out = 0;
                }
                return sum;
            }
        }
        sum = (sum << 4) + (unsigned int)val;
    }

    if (out != NULL) {
        *out = 1;
    }
    return sum;
}
