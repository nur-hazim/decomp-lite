#include <stddef.h>

int uint64_to_str(char *buf, unsigned long val) {
    unsigned long temp = val;
    int count = 1;

    if (val > 9) {
        while (1) {
            count++;
            unsigned long prev_temp = temp;
            temp /= 10;
            if (prev_temp <= 99) {
                break;
            }
        }
    }

    if (buf == NULL) {
        return count;
    }

    char *ptr = buf + count;
    unsigned long current_val = val;
    while (1) {
        unsigned long prev_val = current_val;
        current_val /= 10;
        *(--ptr) = (prev_val % 10) + '0';
        if (prev_val <= 9) {
            break;
        }
    }

    return count;
}
