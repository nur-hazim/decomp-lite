#include <stdint.h>

void compute_presence_mask(int32_t *result, const int32_t *data) {
    uint32_t bitfield = 0;
    uint32_t mask = 1;
    const int32_t *end = data + 31;

    while (data != end) {
        if (*data != 0) {
            bitfield |= mask;
        }
        data++;
        mask <<= 1;
    }

    *result = (int32_t)bitfield;
}
