#include <stdint.h>

struct State {
    int32_t unused;
    int32_t val1;
    int32_t val2;
};

void adjust_state_values(struct State *state) {
    int32_t v1 = state->val1;
    if (v1 >= 44 && v1 <= 107) {
        state->val1 = v1 + 64;
    } else if (v1 >= 108 && v1 <= 127) {
        state->val1 = v1 + 128;
    }

    int32_t v2 = state->val2;
    if (v2 >= 44 && v2 <= 107) {
        state->val2 = v2 + 64;
    } else if (v2 >= 108 && v2 <= 127) {
        state->val2 = v2 + 128;
    }
}
