#include <stddef.h>

void find_utf8_start(const char *buf, int *ptr) {
    (*ptr)--;
    if ((*buf[*ptr] & 0xC0) != 0x80) {
        return;
    }
    (*ptr)--;
    if ((*buf[*ptr] & 0xC0) != 0x80) {
        return;
    }
    (*ptr)--;
    if ((*buf[*ptr] & 0xC0) != 0x80) {
        return;
    }
    (*ptr)--;
}
