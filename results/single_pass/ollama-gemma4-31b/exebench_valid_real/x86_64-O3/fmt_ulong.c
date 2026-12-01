#include <stddef.h>

int uint64_to_str(char *buf, unsigned long long n) {
    int count = 1;
    unsigned long long temp = n;

    if (n > 9) {
        while (1) {
            count++;
            unsigned long long current = temp;
            temp /= 10;
            if (current <= 99) {
                break;
            }
        }
    }

    if (buf == NULL) {
        return count;
    }

    char *p = buf + count;
    unsigned long long val = n;
    while (1) {
        unsigned long long current_val = val;
        unsigned long long next_val = val / 10;
        *(--p) = (char)((current_val % 10) + '0');
        val = next_val;
        if (current_val <= 9) {
            break;
        }
    }

    return count;
}
