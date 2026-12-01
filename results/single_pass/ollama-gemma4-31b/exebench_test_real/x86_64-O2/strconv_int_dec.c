#include <stddef.h>

char *itoa(int n, char *buf) {
    if (n == 0) {
        buf[0] = '0';
        buf[1] = '\0';
        return buf;
    }

    int i = 0;
    unsigned int divisor = 1;
    unsigned int abs_n;

    if (n < 0) {
        buf[i++] = '-';
        abs_n = (unsigned int)-n;
    } else {
        abs_n = (unsigned int)n;
    }

    while (abs_n / divisor >= 10) {
        divisor *= 10;
    }

    while (divisor > 0) {
        int digit = (abs_n / divisor) % 10;
        buf[i++] = (char)(digit + '0');
        divisor /= 10;
    }

    buf[i] = '\0';
    return buf;
}
