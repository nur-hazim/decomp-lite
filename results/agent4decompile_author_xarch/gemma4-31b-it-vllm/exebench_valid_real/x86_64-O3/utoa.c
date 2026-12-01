#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

int utoa(char *str, unsigned int u, int spec)
{
    char buffer[32];
    char *p = buffer + 31;
    unsigned int val = u;
    int len = 0;

    if (spec == 'd' || spec == 'i' || spec == 'u') {
        do {
            *--p = (char)(val % 10) + '0';
            val /= 10;
        } while (val > 0);
    } else if (spec == 'o') {
        do {
            *--p = (char)(val % 8) + '0';
            val /= 8;
        } while (val > 0);
    } else if (spec == 'x' || spec == 'X') {
        const char *digits = (spec == 'x') ? "0123456789abcdef" : "0123456789ABCDEF";
        do {
            *--p = digits[val & 0xF];
            val >>= 4;
        } while (val > 0);
    } else {
        return -1;
    }

    len = (buffer + 31) - p;
    memcpy(str, p, len);
    str[len] = '\0';

    return len;
}
