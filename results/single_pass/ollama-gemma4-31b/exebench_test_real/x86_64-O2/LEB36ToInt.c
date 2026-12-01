#include <stddef.h>

void decode_base36_string(const char *str, unsigned int *result) {
    unsigned int sum = 0;
    unsigned int multiplier = 1;

    while (*str != '\0') {
        unsigned char c = (unsigned char)*str;
        unsigned int val;

        if (c > 64) {
            val = (c & 0x1F) + 9;
        } else {
            val = (c & 0x0F);
        }

        sum += val * multiplier;
        multiplier *= 36;
        str++;
    }

    *result = sum;
}
