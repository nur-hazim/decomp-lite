#include <stddef.h>

char *write_char(char *ptr, char *end, int c) {
    int len = (int)(end - ptr);

    if (len <= 0) {
        return ptr;
    } else if (len == 1) {
        *ptr = '\0';
        return ptr + 1;
    } else {
        *ptr = (char)c;
        *(ptr + 1) = '\0';
        return ptr + 1;
    }
}
