#include <string.h>
#include <stdint.h>

extern const char *ignore_table;

int parse_hex_string(const char *src, uint32_t *dest) {
    uint32_t zero = 0;
    // Clear the destination buffer (16 bytes / 4 x 32-bit integers)
    for (int i = 0; i < 4; i++) {
        dest[i] = 0;
    }

    if (!src || *src == '\0') {
        return 0;
    }

    int count = 0;
    while (*src) {
        char c = *src;
        int val = -1;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'a' && c <= 'f') {
            val = c - 'a' + 10;
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        }

        if (val != -1) {
            if (count < 32) {
                dest[count / 8] = (dest[count / 8] << 4) | (uint32_t)val;
            }
            count++;
        } else if (strchr(ignore_table, c)) {
            // Skip characters found in the ignore table
        } else {
            // Invalid character encountered
            return 0;
        }
        src++;
    }

    return (count == 32);
}
