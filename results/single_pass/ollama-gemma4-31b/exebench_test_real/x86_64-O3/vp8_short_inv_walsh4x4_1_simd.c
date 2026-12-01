#include <stdint.h>

struct Slot {
    int16_t value;
    uint8_t padding[30];
};

void update_scaled_values(int16_t *src, struct Slot *dest) {
    int16_t val = (*src + 3) >> 3;
    for (int i = 0; i < 16; i++) {
        dest[i].value = val;
    }
}
