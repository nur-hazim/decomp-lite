#include <stdint.h>

struct State {
    double values[6];
    int64_t id;
};

extern double g_default_value;
extern int64_t g_default_id;

void init_state(struct State *state) {
    double val = g_default_value;
    int64_t id = g_default_id;

    state->values[0] = val;
    state->values[1] = val;
    state->values[2] = val;
    state->values[3] = val;
    state->values[4] = val;
    state->values[5] = val;
    state->id = id;
}
