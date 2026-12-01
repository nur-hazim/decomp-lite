#include <stddef.h>

char *itoa(int n, char *buf) {
    if (n == 0) {
        buf[0] = '0';
        buf[1] = '\0';
        return buf;
    }

    int is_negative = 0;
    if (n < 0) {
        is_negative = 1;
        buf[0] = '-';
        n = -n;
    }

    int divisor = 1;
    int pos = 1;
    while (n / divisor > 9) {
        divisor *= 10;
        pos++;
    }

    pos = is_negative;
    while (divisor != 0) {
        int digit = n / divisor;
        buf[pos++] = '0' + (digit % 10);
        divisor /= 10;
    }

    buf[pos] = '\0';
    return buf;
}
