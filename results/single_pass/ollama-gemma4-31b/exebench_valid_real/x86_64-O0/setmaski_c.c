#include <stdint.h>

void pack_bits(int *result, int *array) {
    int limit = 31;
    int i = 0;
    int accumulator = 0;
    int bit_mask = 1;

    while (i < limit) {
        if (array[i] != 0) {
            accumulator |= bit_mask;
        }
        i++;
        bit_mask <<= 1;
    }

    *result = accumulator;
}
