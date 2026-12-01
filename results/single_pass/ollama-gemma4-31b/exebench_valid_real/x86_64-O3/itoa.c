#include <stddef.h>

void u64toa(unsigned long long val, char *buf) {
    char *p = buf;
    unsigned long long temp = val;

    while (temp > 9) {
        p++;
        temp /= 10;
    }

    *p = '\0';

    temp = val;
    while (temp > 9) {
        p--;
        unsigned long long next_val = temp / 10;
        *p = (char)((temp - next_val * 10) + '0');
        temp = next_val;
    }
}
