#include <stdint.h>

struct State {
    uint8_t padding[12];
    int32_t value_a;
    int32_t value_b;
};

void update_state(struct State *state) {
    state->value_a += 10;
    state->value_b *= 12;
}
