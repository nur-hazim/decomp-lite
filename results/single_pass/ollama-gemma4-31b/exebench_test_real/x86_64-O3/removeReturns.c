#include <stddef.h>

void filter_carriage_returns(char *dest, const char *src) {
    int i = 0;
    while (1) {
        unsigned char c = (unsigned char)*src;
        if (c == '\r') {
            src++;
            continue;
        }
        dest[i] = (char)c;
        if (c == '\0') {
            break;
        }
        i++;
        src++;
    }
}
