#include <stdint.h>

struct State {
    uint32_t padding;
    int32_t val1;
    int32_t val2;
};

void update_state(struct State *s) {
    int32_t v1 = s->val1;
    if (v1 <= 107) {
        s->val1 = v1 + 64;
    } else if (v1 <= 127) {
        s->val1 = v1 + 128;
    }

    int32_t v2 = s->val2;
    if (v2 <= 107) {
        s->val2 = v2 + 64;
    } else if (v2 <= 127) {
        s->val2 = v2 + 128;
    }
}
