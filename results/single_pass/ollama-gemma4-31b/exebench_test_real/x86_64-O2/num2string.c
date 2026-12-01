#include <stddef.h>

void format_fixed_point(long value, int precision, int *count, char *buf) {
    buf[16] = '\0';
    long s = (value < 0) ? -value : value;
    *count = 0;
    char *p = &buf[16];

    for (int i = 0; i < precision; i++) {
        int digit = s % 10;
        p[-1] = (char)(digit + '0');
        s /= 10;
        (*count)++;
        if (i < precision - 1) {
            p--;
        }
    }

    p[-2] = '.';
    char *current_p = &p[-2];
    while (s > 0) {
        int digit = s % 10;
        current_p[-1] = (char)(digit + '0');
        s /= 10;
        (*count)++;
        current_p--;
    }

    if (value < 0) {
        current_p[-1] = '-';
        (*count)++;
    }
}
