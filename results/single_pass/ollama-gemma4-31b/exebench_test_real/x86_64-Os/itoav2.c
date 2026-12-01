#include <stdio.h>

void reverse_itoa(int n, char *buf) {
    int abs_n = (n < 0) ? -n : n;
    int temp = abs_n;
    char *p = buf;

    while (temp > 9) {
        *p++ = (temp % 10) + '0';
        temp /= 10;
    }
    *p++ = (temp % 10) + '0';

    if (n < 0) {
        *p++ = '-';
    }
    *p = '\0';
}
