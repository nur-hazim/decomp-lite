#include <stddef.h>

int uint64_to_string(char *buf, unsigned long long n) {
    int digits = 1;
    unsigned long long temp = n;

    while (temp > 9) {
        digits++;
        temp /= 10;
    }

    if (buf == NULL) {
        return digits;
    }

    char *ptr = buf + digits;
    while (n != 0) {
        int digit = n % 10;
        *(--ptr) = (char)(digit + '0');
        n /= 10;
    }

    return digits;
}
