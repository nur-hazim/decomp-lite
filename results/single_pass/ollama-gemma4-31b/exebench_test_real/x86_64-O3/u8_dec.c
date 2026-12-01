#include <stddef.h>

void find_utf8_start(const unsigned char *str, int *pos) {
    int p = *pos;
    *pos = p - 1;
    if ((str[p - 1] & 0xC0) == 0x80) {
        *pos = p - 2;
        if ((str[p - 2] & 0xC0) == 0x80) {
            *pos = p - 3;
            if ((str[p - 3] & 0xC0) == 0x80) {
                *pos = p - 4;
            } else {
                *pos = p - 3;
            }
        }
    }
}
