#include <stddef.h>

void validate_hex_string(const char *str, int len, int *out_success) {
    if (len <= 0) {
        if (out_success) {
            *out_success = 1;
        }
        return;
    }

    unsigned int parsed_value = 0;
    const char *ptr = str;
    const char *end = str + len;

    while (ptr < end) {
        unsigned char c = (unsigned char)*ptr;
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else {
            unsigned char masked = c & 0xEB;
            if (masked < 'A' || masked > 'F') {
                if (out_success) {
                    *out_success = 0;
                }
                return;
            }
            val = masked - 'A' + 10;
        }

        parsed_value = (parsed_value << 4) | (unsigned int)val;
        ptr++;
    }

    if (out_success) {
        *out_success = 1;
    }
}
