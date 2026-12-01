#include <stdint.h>

struct FilterState {
    uint8_t reserved[2];
    int16_t v1;
    int16_t v2;
};

void update_filter(struct FilterState *state, int16_t sample, int16_t coeff) {
    int16_t old_v1 = state->v1;
    int16_t old_v2 = state->v2;

    state->v2 = old_v1;

    int32_t result = (sample >> 7) - old_v2 + (( (int32_t)old_v1 * coeff ) >> 14);
    state->v1 = (int16_t)result;
}
