#include <stdint.h>

struct State {
    uint64_t reserved0;
    union {
        uint64_t flags;
        struct {
            uint32_t low;
            float val1;
        } split1;
    } field8;
    uint32_t reserved1;
    union {
        uint64_t u64;
        struct {
            float val2;
            float val3;
        } split2;
    } field20;
};

void update_state(struct State *s, float value) {
    s->field8.split1.val1 = value;
    if (value > 0.0f) {
        s->field20.u64 = 0x437F000000000000ULL;
        if (value == 2000.0f) {
            s->field8.flags = (uint64_t)0x17F << 55;
        } else {
            s->field8.split1.low = 0x40000000;
        }
    } else {
        s->field20.split2.val2 = value;
        s->field20.split2.val3 = value;
    }
}
