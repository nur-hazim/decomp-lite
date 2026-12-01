#include <stddef.h>

void copy_string_skip_cr(char *dest, const char *src) {
    int i = 0;
    int j = 0;
    while (1) {
        if (src[i] == '\r') {
            i++;
            continue;
        }
        dest[j] = src[i];
        if (src[i] == '\0') {
            break;
        }
        i++;
        j++;
    }
}
