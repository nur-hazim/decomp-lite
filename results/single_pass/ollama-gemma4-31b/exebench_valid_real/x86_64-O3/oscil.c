#include <stdint.h>

uint16_t update_and_lookup(uint16_t *table, float *val, float delta) {
    int index = (int)*val;
    *val += delta;
    if (*val >= 2000.0f) {
        *val -= 2000.0f;
    }
    return table[index];
}
