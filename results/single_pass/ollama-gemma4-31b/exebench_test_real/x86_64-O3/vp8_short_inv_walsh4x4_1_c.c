#include <stdint.h>

struct Entry {
    int16_t value;
    uint8_t padding[30];
};

void update_entries(int16_t *src, struct Entry *dest) {
    int16_t val = (*src + 3) / 8;
    for (int i = 0; i < 16; i++) {
        dest[i].value = val;
    }
}
