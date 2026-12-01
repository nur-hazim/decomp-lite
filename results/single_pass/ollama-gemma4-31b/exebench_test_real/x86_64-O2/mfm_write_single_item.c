#include <stddef.h>
#include <stdint.h>

void encode_string(unsigned char *dest, const char *src) {
    dest[0] = '"';
    unsigned char *p = dest + 1;
    const unsigned char *s = (const unsigned char *)src;

    while (*s != '\0') {
        if (*s == '"') {
            *(uint16_t *)p = 0x2002;
            p += 2;
        } else if (*s == '\\') {
            *(uint16_t *)p = 0x2000;
            p += 2;
        } else {
            *p = *s;
            p++;
        }
        s++;
    }

    *(uint16_t *)p = 0x2022;
}
