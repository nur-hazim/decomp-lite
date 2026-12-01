#include <stddef.h>

void format_fixed(long value, int precision, int *count, char *buffer) {
    long val = (value < 0) ? -value : value;
    int c = 0;
    char *ptr = &buffer[16];

    buffer[16] = '\0';
    *count = 0;

    while (c < precision) {
        *(--ptr) = (char)((val % 10) + '0');
        val /= 10;
        c++;
    }
    *count = c;

    *(--ptr) = '.';
    (*count)++;

    while (val != 0) {
        *(--ptr) = (char)((val % 10) + '0');
        val /= 10;
        (*count)++;
    }

    if (value < 0) {
        *(--ptr) = '-';
        (*count)++;
    }
}
