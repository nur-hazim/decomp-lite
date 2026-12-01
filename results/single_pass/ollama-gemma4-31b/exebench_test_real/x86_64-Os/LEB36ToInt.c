#include <stddef.h>

void decode_base36_le(const char *str, int *result) {
    int sum = 0;
    int multiplier = 1;

    while (*str != '\0') {
        unsigned char c = (unsigned char)*str;
        int val;

        if (c <= 0x40) {
            val = c & 0x0F;
        } else {
            val = (c & 0x1F) + 9;
        }

        sum += val * multiplier;
        multiplier *= 36;
        str++;
    }

    *result = sum;
}
