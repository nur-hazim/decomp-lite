#include <limits.h>

void reverse_itoa(int n, char *buf) {
    int abs_n = n;
    if (abs_n < 0) {
        abs_n = -abs_n;
    }

    int i = 0;
    do {
        int current_abs = abs_n;
        buf[i++] = (abs_n % 10) + '0';
        abs_n /= 10;
        if (current_abs <= 9) {
            break;
        }
    } while (1);

    if (n < 0) {
        buf[i++] = '-';
    }
    buf[i] = '\0';
}
