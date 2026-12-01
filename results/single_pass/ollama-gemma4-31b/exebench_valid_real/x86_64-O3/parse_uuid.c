#include <string.h>
#include <stdint.h>

extern const char *skip_chars;

int parse_hex_to_uint32_array(const char *src, uint32_t *dest) {
    memset(dest, 0, 16);

    if (src == NULL || *src == '\0') {
        return 0;
    }

    int count = 0;
    const char *p = src;
    unsigned char c = (unsigned char)*p;
    p++;

    while (1) {
        int val;
        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else if (c >= 'a' && c <= 'f') {
            val = c - 'a' + 10;
        } else if (c >= 'A' && c <= 'F') {
            val = c - 'A' + 10;
        } else if (strchr(skip_chars, (char)c)) {
            if (*p == '\0') {
                return (count == 32);
            }
            c = (unsigned char)*p++;
            continue;
        } else {
            break;
        }

        if (count > 31) {
            break;
        }

        dest[count / 8] = (dest[count / 8] << 4) | (uint32_t)val;
        count++;

        if (*p == '\0') {
            break;
        }
        c = (unsigned char)*p++;
    }

    return (count == 32);
}
