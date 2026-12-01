#include <stddef.h>

char *safe_put_char(char *dest, char *end, int val) {
    if (end <= dest) {
        return dest;
    } else if (end == dest + 1) {
        *dest = '\0';
        return dest + 1;
    } else {
        *dest = (char)val;
        *(dest + 1) = '\0';
        return dest + 1;
    }
}
