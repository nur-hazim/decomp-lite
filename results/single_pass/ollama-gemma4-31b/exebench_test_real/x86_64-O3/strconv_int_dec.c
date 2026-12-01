#include <stddef.h>

char *itoa(int n, char *buf) {
    if (n == 0) {
        buf[0] = '0';
        buf[1] = '\0';
        return buf;
    }

    int i = 0;
    if (n < 0) {
        buf[0] = '-';
        i = 1;
        n = -n;
    }

    int div = 1;
    while (n / div > 9) {
        div *= 10;
    }

    i++;
    while (div > 0) {
        int digit = (n / div) % 10;
        buf[i - 1] = (char)(digit + '0');
        i++;
        div /= 10;
    }

    buf[i - 1] = '\0';
    return buf;
}
