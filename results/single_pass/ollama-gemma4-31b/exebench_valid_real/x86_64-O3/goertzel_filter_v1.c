#include <stdint.h>

struct State {
    uint8_t reserved[2];
    int32_t value;
};

void sub_1100(struct State *s, int16_t a, int16_t b) {
    int16_t low = (int16_t)s->value;
    int16_t high = (int16_t)((s->value >> 16) & 0xFFFF);

    int32_t result_low = ((a >> 7) - high) + (((int32_t)low * b) >> 14);
    
    s->value = ((int32_t)low << 16) | (uint16_t)result_low;
}
