#include <stddef.h>

void compute_checksum(const char *str, unsigned int *result) {
    unsigned int sum = 0;
    unsigned int weight = 1;

    if (str == NULL || *str == '\0') {
        if (result) *result = 0;
        return;
    }

    while (*str != '\0') {
        unsigned char c = (unsigned char)*str;
        unsigned int val;

        if (c <= 64) {
            val = c & 0x0F;
        } else {
            val = (c & 0x1F) + 9;
        }

        sum += val * weight;
        weight *= 36;
        str++;
    }

    if (result) {
        *result = sum;
    }
}
