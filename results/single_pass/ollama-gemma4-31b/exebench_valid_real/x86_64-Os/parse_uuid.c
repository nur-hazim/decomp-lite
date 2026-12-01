#include <string.h>
#include <stdint.h>

extern const char *hex_skip_chars;

int parse_hex_to_u32(const char *src, uint32_t *dest) {
    uint32_t count = 0;
    
    dest[0] = 0;
    dest[1] = 0;
    dest[2] = 0;
    dest[3] = 0;

    while (*src != '\0') {
        unsigned char c = *src++;
        int val;

        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'a' && c <= 'f') {
            val = c - 'a' + 10;
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        } else {
            if (strchr(hex_skip_chars, c) != NULL) {
                continue;
            } else {
                break;
            }
        }

        if (count < 32) {
            uint32_t idx = count / 8;
            dest[idx] = (dest[idx] << 4) | (uint32_t)val;
        }
        count++;
    }

    return (count == 32);
}
