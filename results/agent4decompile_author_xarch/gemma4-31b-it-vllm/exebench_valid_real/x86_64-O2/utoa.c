#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

int utoa(char *str, unsigned int u, int spec)
{
    char buf[32];
    char *p = buf + 31;
    unsigned int val = u;
    int len = 0;

    if (spec == 'x') {
        const char *hex = "0123456789abcdef";
        do {
            *p-- = hex[val & 0xF];
            val >>= 4;
        } while (val != 0);
    } else if (spec == 'X') {
        const char *hex = "0123456789ABCDEF";
        do {
            *p-- = hex[val & 0xF];
            val >>= 4;
        } while (val != 0);
    } else if (spec == 'o') {
        const char *oct = "01234567";
        do {
            *p-- = oct[val & 0x7];
            val /= 8;
        } while (val != 0);
    } else if (spec == 'd' || spec == 'i' || spec == 'u') {
        do {
            *p-- = (char)((val % 10) + '0');
            val /= 10;
        } while (val != 0);
    } else {
        return -1;
    }

    len = (buf + 31) - p;
    memcpy(str, p + 1, len);
    str[len] = '\0';

    return len;
}
