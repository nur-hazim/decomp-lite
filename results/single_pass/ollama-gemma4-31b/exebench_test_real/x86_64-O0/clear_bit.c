#include <stdint.h>

int32_t clear_bit(int32_t *value, int32_t bit) {
    *value &= ~(1U << bit);
    return *value;
}
