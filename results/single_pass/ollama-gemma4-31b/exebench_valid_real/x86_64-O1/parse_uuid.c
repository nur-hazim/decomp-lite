#include <string.h>
#include <stdint.h>

extern const char *ignored_chars;

int parse_hex_string(const char *str, uint32_t *out) {
    if (str == NULL || out == NULL) return 0;

    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;

    int hex_count = 0;
    if (*str == '\0') {
        return hex_count == 32;
    }

    const char *ptr = str;
    while (*ptr != '\0') {
        char c = *ptr;
        int val = -1;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'a' && c <= 'f') {
            val = c - 'a' + 10;
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        }

        if (val != -1) {
            if (hex_count <= 31) {
                int index = hex_count / 8;
                out[index] = (out[index] << 4) | (uint32_t)val;
            }
            hex_count++;
        } else {
            if (strchr(ignored_chars, c) == NULL) {
                break;
            }
        }
        ptr++;
    }

    return hex_count == 32;
}
