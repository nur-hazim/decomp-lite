#include <stdint.h>

struct State {
    uint32_t unused;
    uint32_t val1;
    uint32_t val2;
};

void adjust_values(struct State *s) {
    uint32_t v1 = s->val1;
    if (v1 >= 44 && v1 <= 107) {
        s->val1 = v1 + 64;
    } else if (v1 >= 108 && v1 <= 127) {
        s->val1 = v1 + 128;
    }

    uint32_t v2 = s->val2;
    if (v2 >= 44 && v2 <= 107) {
        s->val2 = v2 + 64;
    } else if (v2 >= 108 && v2 <= 127) {
        s->val2 = v2 + 128;
    }
}
