#include <stddef.h>

int sub_112c(char *str, int len) {
    if (len < 0 || str == NULL) {
        return 0;
    }

    if (len <= 2) {
        str[len] = '\0';
        return 1;
    }

    int edx = 0;
    int i = 0;
    int limit = len - 3;
    while (i < limit && str[i] != '\0') {
        unsigned char c = (unsigned char)str[i];
        edx = (edx ^ 1) & (c >> 7);
        i++;
    }

    if (str[i] == '\0' || str[i + 1] == '\0' || str[i + 2] == '\0' || str[i + 3] == '\0') {
        return 1;
    }

    str[len] = '\0';
    str[i + 1] = '.';
    str[i + 2] = '.';

    if (edx == 0 && (unsigned char)str[i] >= 128) {
        str[i] = '.';
    }

    return 1;
}
