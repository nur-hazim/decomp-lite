#include <stddef.h>

char *safe_append_char(char *ptr, char *end, char ch) {
    if (ptr >= end) {
        return ptr;
    }

    if (end - ptr == 1) {
        *ptr = '\0';
    } else {
        *ptr = ch;
        *(ptr + 1) = '\0';
    }

    return ptr + 1;
}
