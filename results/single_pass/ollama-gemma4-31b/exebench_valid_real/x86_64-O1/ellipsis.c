#include <stddef.h>

int ensure_ellipsis(char *str, int len) {
    if (len < 0 || str == NULL) {
        return 0;
    }

    if (len <= 2) {
        str[len] = '\0';
        return 1;
    }

    int edi = 0;
    if (len != 3 && str[0] != '\0') {
        char *p = str;
        while ((int)(p - str) < len - 3) {
            unsigned char c = (unsigned char)*p;
            if (c == '\0') {
                break;
            }

            if (c & 0x80) {
                edi = !edi;
            } else {
                edi = 0;
            }
            p++;
        }
    }

    char *tail = str + (len - 3);
    if (tail[0] == '\0' || tail[1] == '\0' || tail[2] == '\0') {
        return 1;
    }

    if (str[len] == '\0') {
        return 1;
    }

    str[len] = '\0';
    tail[2] = '.';
    tail[1] = '.';

    if (edi == 0) {
        if (tail[0] == '\0') {
            tail[0] = '.';
        }
    }

    return 1;
}
