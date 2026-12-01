#include <stddef.h>

char *int_to_str(int n, char *s) {
    int i = 0;
    if (n == 0) {
        s[0] = '0';
        s[1] = '\0';
        return s;
    }

    if (n < 0) {
        s[i++] = '-';
        n = -n;
    }

    int divisor = 1;
    while (n / divisor > 9) {
        divisor *= 10;
    }

    while (divisor > 0) {
        s[i++] = (char)((n / divisor) % 10 + '0');
        divisor /= 10;
    }

    s[i] = '\0';
    return s;
}
