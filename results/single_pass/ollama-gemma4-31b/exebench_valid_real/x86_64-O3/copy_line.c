#include <stddef.h>

char *copy_until_delimiter(char *dst, const char *src, size_t len) {
    if (len > 1) {
        size_t i = 0;
        const unsigned long long mask = 0xffffffffffffdbfeULL;
        while (i < len - 1) {
            unsigned char c = (unsigned char)src[i];
            if (c <= 0x0D && (mask & (1ULL << c))) {
                break;
            }
            dst[i] = src[i];
            i++;
        }
        dst[i] = '\0';
        src += i;
    } else {
        dst[0] = '\0';
    }

    if (*src == '\r') {
        src++;
    }
    if (*src == '\n') {
        src++;
    }

    return (char *)src;
}
