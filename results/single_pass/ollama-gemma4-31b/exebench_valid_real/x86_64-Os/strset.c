#include <stddef.h>

char *fill_string(char *str, char c) {
    char *p = str;
    while (*p != '\0') {
        *p = c;
        p++;
    }
    return str;
}
