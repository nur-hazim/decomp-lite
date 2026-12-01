#include <stddef.h>

void utf8_prev_char_start(unsigned char *s, int *pos) {
    int p = *pos;
    int i = p - 1;
    *pos = i;
    if ((s[i] & 0xC0) != 0x80) {
        return;
    }

    i = p - 2;
    *pos = i;
    if ((s[i] & 0xC0) != 0x80) {
        return;
    }

    i = p - 3;
    *pos = i;
    if ((s[i] & 0xC0) != 0x80) {
        return;
    }

    *pos = p - 4;
}
