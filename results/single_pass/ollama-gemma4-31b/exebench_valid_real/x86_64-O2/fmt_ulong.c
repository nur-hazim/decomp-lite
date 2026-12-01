#include <stddef.h>

int uint64_to_str(char *buf, unsigned long long val) {
    int digits = 1;
    if (val > 9) {
        unsigned long long temp = val;
        while (temp > 99) {
            temp /= 10;
            digits++;
        }
        digits++;
    }

    if (buf == NULL) {
        return digits;
    }

    char *ptr = buf + digits;
    unsigned long long current_val = val;
    while (current_val > 9) {
        unsigned long long next_val = current_val / 10;
        unsigned char rem = (unsigned char)(current_val - next_val * 10);
        *(--ptr) = rem + '0';
        current_val = next_val;
    }
    *(--ptr) = (unsigned char)(current_val % 10) + '0';

    return digits;
}
