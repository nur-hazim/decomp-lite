#include <stddef.h>

void int_to_binary_string(long n, char *dest) {
    int is_negative = 0;
    if (n < 0) {
        is_negative = 1;
        n = -n;
    }

    char buffer[128];
    int i = 0;

    while (n > 0) {
        int digit = n % 2;
        buffer[i++] = (char)(digit + '0');
        n /= 2;
    }

    if (is_negative) {
        buffer[i++] = '-';
    } else {
        buffer[i++] = ' ';
    }

    int j = 0;
    while (i >= 0) {
        i--;
        dest[j++] = buffer[i];
    }
    dest[j - 1] = '\0';
}
