#include <stddef.h>

char *filter_and_strip_crlf(char *dst, const char *src, size_t len) {
    size_t i = 0;
    while (i < len) {
        unsigned char c = (unsigned char)src[i];
        if (c > 13) {
            dst[i] = c;
            i++;
        } else {
            /* The bitmask 0xDBFE is used to filter control characters.
               Bits set in 0xDBFE: 1, 2, 3, 4, 5, 6, 7, 8, 9, 11, 13.
               Characters kept (bit not set): 0 (\0), 10 (\n), 12 (\f). */
            if (!((0xDBFEu >> c) & 1)) {
                dst[i] = c;
                i++;
            } else {
                break;
            }
        }
    }

    dst[i] = '\0';

    const char *ptr = &src[i];
    if (*ptr == '\r') {
        ptr++;
        if (*ptr == '\n') {
            ptr++;
        }
    }

    return (char *)ptr;
}
