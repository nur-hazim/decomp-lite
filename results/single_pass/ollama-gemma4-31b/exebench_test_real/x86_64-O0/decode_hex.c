#include <stddef.h>

int parse_hex(const char *str, int len, int *status) {
    int result = 0;
    int valid = 1;
    int i = 0;

    while (i < len) {
        unsigned char c = (unsigned char)str[i];
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else {
            // The assembly performs: c = c & ~0x10
            // This mask does not affect standard ASCII hex characters.
            unsigned char normalized = c & 0xEB;
            if (normalized <= '@') {
                valid = 0;
                break;
            } else if (normalized <= 'F') {
                val = normalized - 0x37;
            } else {
                valid = 0;
                break;
            }
        }

        result = (result << 4) | val;
        i++;
    }

    if (status != NULL) {
        *status = valid;
    }

    return result;
}
