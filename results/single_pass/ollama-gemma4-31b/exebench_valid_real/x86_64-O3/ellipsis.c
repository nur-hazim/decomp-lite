#include <stddef.h>

int truncate_with_ellipsis(char *str, int len) {
    if (len < 0 || str == NULL) {
        return 0;
    }

    if (len <= 2) {
        str[len] = '\0';
        return 1;
    }

    int flag = 0;
    char *ptr = str;

    if (len > 3) {
        unsigned char c = (unsigned char)*ptr;
        while (ptr < str + len - 3) {
            ptr++;
            flag = (flag ^ 1) & (c >> 7);
            c = (unsigned char)*ptr;
            if (c == '\0') {
                break;
            }
        }
    }

    if (*ptr == '\0' || *(ptr + 1) == '\0' || *(ptr + 2) == '\0' || *(ptr + 3) == '\0') {
        return 1;
    }

    str[len] = '\0';
    *(ptr + 1) = '.';
    *(ptr + 2) = '.';

    if (flag == 0) {
        if (*ptr != '\0') {
            *ptr = '.';
        }
    }

    return 1;
}
