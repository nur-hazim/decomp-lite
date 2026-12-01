#include <stddef.h>

int parse_hex_string(const char *src, int len, int *success) {
    unsigned int result = 0;

    if (len <= 0) {
        if (success != NULL) {
            *success = 1;
        }
        return 0;
    }

    for (int i = 0; i < len; i++) {
        unsigned char c = (unsigned char)src[i];
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else {
            /* The binary uses a mask and offset to handle case-insensitivity. 
               The logic effectively checks if the character is A-F or a-f. */
            unsigned char temp = c & 0xDF; 
            if (temp >= 'A' && temp <= 'F') {
                val = temp - 'A' + 10;
            } else {
                if (success != NULL) {
                    *success = 0;
                }
                return result;
            }
        }
        result = (result << 4) | (unsigned int)val;
    }

    if (success != NULL) {
        *success = 1;
    }
    return result;
}
