#include <stddef.h>

int copy_string(char *dest, const char *src) {
    int count = 0;
    while ((*dest++ = *src++) != '\0') {
        count++;
    }
    return count;
}
