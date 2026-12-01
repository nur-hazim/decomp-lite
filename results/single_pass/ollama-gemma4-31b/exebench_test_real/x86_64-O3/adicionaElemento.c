#include <stdint.h>

struct State {
    int32_t type;
    int32_t index;
};

int set_element(int32_t *data, int32_t value, struct State *state) {
    if (state->type <= 19) {
        data[state->index - 1] = value;
        return 1;
    }
    return 0;
}
