#include <stddef.h>

char* write_terminated_char(char *dest, char *limit, char fill_char) {
    if (limit <= dest) {
        return dest;
    }

    if (limit == dest + 1) {
        *dest = '\0';
    } else {
        *dest = fill_char;
        *(dest + 1) = '\0';
    }

    return dest + 1;
}
