#include <stddef.h>

int uint_to_str(char *buf, unsigned long val) {
    int len = 1;
    unsigned long temp = val;
    while (temp > 9) {
        len++;
        temp /= 10;
    }

    if (buf != NULL) {
        char *p = buf + len;
        unsigned long v = val;
        do {
            p--;
            *p = (char)((v % 10) + '0');
            if (v <= 9) {
                break;
            }
            v /= 10;
        } while (1);
    }

    return len;
}
