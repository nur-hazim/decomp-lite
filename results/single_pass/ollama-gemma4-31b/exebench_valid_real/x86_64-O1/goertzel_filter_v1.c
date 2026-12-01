#include <stdint.h>

void update_filter(uint16_t *state, int32_t input, int32_t coeff) {
    uint16_t v2 = state[1];
    uint16_t v4 = state[2];
    state[2] = v2;

    int32_t term1 = ((int16_t)v2 * (int16_t)coeff) >> 14;
    int32_t term2 = ((int16_t)input >> 7) - (int32_t)v4;

    state[1] = (uint16_t)(term1 + term2);
}
