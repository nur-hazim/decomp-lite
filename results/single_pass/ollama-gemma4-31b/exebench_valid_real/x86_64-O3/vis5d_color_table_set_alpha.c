#include <stdint.h>

extern float threshold_val;
extern int64_t default_other_val;
extern int32_t special_status_val;

struct State {
    uint8_t padding1[8];
    int32_t status;
    float value;
    uint8_t padding2[4];
    int64_t other;
};

int update_state(struct State *s, float val) {
    s->value = val;

    if (val <= 0.0f) {
        s->other = 0;
    } else {
        s->other = default_other_val;
        if (val == threshold_val) {
            s->status = special_status_val;
        } else {
            s->status = 0x40000000;
        }
    }

    return 0;
}
