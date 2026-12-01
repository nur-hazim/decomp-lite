#include <stdint.h>

void update_state(void *state, int32_t input, int32_t factor) {
    uint8_t *p = (uint8_t *)state;
    int16_t v2 = *(int16_t *)(p + 2);
    int16_t v4 = *(int16_t *)(p + 4);
    int16_t f = (int16_t)factor;

    int32_t low_part = (input >> 7) - v4 + ((v2 * f) >> 14);
    int32_t result = (v2 << 16) | (uint16_t)low_part;

    *(int32_t *)(p + 2) = result;
}
