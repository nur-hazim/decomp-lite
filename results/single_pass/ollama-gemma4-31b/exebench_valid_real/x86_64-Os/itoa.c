#include <stddef.h>

void uint_to_str(unsigned long n, char *s) {
    unsigned long temp = n;
    while (temp > 9) {
        s++;
        temp /= 10;
    }
    s++;
    *s = '\0';

    temp = n;
    while (1) {
        s--;
        *s = (char)((temp % 10) + '0');
        if (temp <= 9) {
            break;
        }
        temp /= 10;
    }
}
