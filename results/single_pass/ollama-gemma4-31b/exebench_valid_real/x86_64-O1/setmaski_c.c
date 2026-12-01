#include <stdint.h>

void compute_presence_mask(uint32_t *result, const uint32_t *array) {
    uint32_t mask = 0;
    uint32_t bit = 1;
    const uint32_t *end = array + 31;

    while (array != end) {
        if (*array != 0) {
            mask |= bit;
        }
        bit <<= 1;
        array++;
    }

    *result = mask;
}
