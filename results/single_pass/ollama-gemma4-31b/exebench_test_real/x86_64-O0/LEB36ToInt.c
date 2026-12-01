#include <stddef.h>

void compute_weighted_sum(const char *src, int *result) {
    int sum = 0;
    int multiplier = 1;
    const char *ptr = src;

    while (*ptr != '\0') {
        int val;
        unsigned char c = (unsigned char)*ptr;

        if (c <= 0x40) {
            val = c & 0x0F;
        } else {
            val = (c & 0x1F) + 9;
        }

        sum += val * multiplier;
        multiplier *= 36;
        ptr++;
    }

    *result = sum;
}
