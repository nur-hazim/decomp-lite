#include <stddef.h>

void decode_base36(const char *str, unsigned int *result) {
    unsigned int sum = 0;
    unsigned int weight = 1;
    unsigned char c = (unsigned char)*str;

    while (c != 0) {
        unsigned int val;
        if (c <= 64) {
            val = c & 0x0F;
        } else {
            val = (c & 0x1F) + 9;
        }

        sum += val * weight;
        weight *= 36;

        str++;
        c = (unsigned char)*str;
    }

    *result = sum;
}
