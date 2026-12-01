#include <stddef.h>

void uint_to_string(char *dest, unsigned int value) {
    char buf[11];
    unsigned int temp = value;
    int i;

    for (i = 0; i < 10; i++) {
        buf[i] = '0';
    }
    buf[10] = '\0';

    int pos = 9;
    while (temp > 0 && pos >= 0) {
        buf[pos--] = (char)((temp % 10) + '0');
        temp /= 10;
    }

    int zeros = 0;
    while (zeros < 10 && buf[zeros] == '0') {
        zeros++;
    }
    if (zeros == 10) {
        zeros = 9;
    }

    int j = 0;
    for (i = zeros; buf[i] != '\0'; i++) {
        dest[j++] = buf[i];
    }
    dest[j] = '\0';
}
