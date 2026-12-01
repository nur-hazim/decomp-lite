#include <stdint.h>

void uint64_to_string(uint64_t n, char *buf) {
    char *ptr = buf;
    uint64_t temp = n;

    while (temp != 0) {
        ptr++;
        temp /= 10;
    }
    *ptr = '\0';

    while (n != 0) {
        uint64_t digit = n % 10;
        ptr--;
        *ptr = (char)(digit + '0');
        n /= 10;
    }
}
