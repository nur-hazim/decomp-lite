#include <stdint.h>

struct State {
    int32_t limit;
    int32_t index;
};

int update_array_element(int32_t *array, int32_t value, struct State *state) {
    if (state->limit <= 19) {
        array[state->index - 1] = value;
        return 1;
    }
    return 0;
}
