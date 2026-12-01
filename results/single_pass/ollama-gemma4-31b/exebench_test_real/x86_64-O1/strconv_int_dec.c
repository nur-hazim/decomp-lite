#include <stddef.h>

char* itoa(int value, char* str) {
    int i = 0;
    if (value == 0) {
        str[i] = '0';
        str[i + 1] = '\0';
        return str;
    }

    if (value < 0) {
        str[i++] = '-';
        value = -value;
    }

    int divisor = 1;
    while (value / divisor > 9) {
        divisor *= 10;
    }

    while (divisor > 0) {
        int digit = (value / divisor) % 10;
        str[i++] = (char)(digit + '0');
        divisor /= 10;
    }

    str[i] = '\0';
    return str;
}
