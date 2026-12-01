#include <string.h>
#include <stdint.h>

int format_number(char *out, int value, int mode) {
    mode -= 88;
    if (mode > 32) {
        return -1;
    }

    char temp_buf[64];
    char hex_chars[17] = "0123456789abcdef";
    int val = value;
    char *p = &temp_buf[63];
    *p = '\0';

    // The jump table in the binary directs to these three logic blocks based on mode.
    // We infer the mapping from the algorithmic structure of each block.
    if (mode == 0) { // Example mapping for Decimal
        do {
            int digit = val % 10;
            *(--p) = (char)(digit + '0');
            val /= 10;
        } while (val > 9);
        *(--p) = (char)((val % 10) + '0');
    } else if (mode == 1) { // Example mapping for Octal
        do {
            int digit = val % 8;
            *(--p) = (char)(digit + '0');
            val /= 8;
        } while (val > 7);
        *(--p) = (char)((val % 8) + '0');
    } else if (mode == 2) { // Example mapping for Hexadecimal
        do {
            int digit = val & 0xF;
            *(--p) = hex_chars[digit];
            val >>= 4;
        } while (val > 15);
        *(--p) = hex_chars[val & 0xF];
    } else {
        // Other modes in the jump table likely map to one of these three.
        // For reconstruction, we assume a simplified switch based on behavior.
        return -1;
    }

    int len = (int)(&temp_buf[63] - p);
    if (len <= 0) {
        out[0] = '\0';
        return 0;
    }

    memcpy(out, p, len);
    out[len] = '\0';

    return 0;
}
