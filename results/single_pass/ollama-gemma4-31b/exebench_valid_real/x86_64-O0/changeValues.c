#include <stdint.h>

void update_values(int *val_int, float *val_float, uint8_t *val_char) {
    *val_int = *val_int + 1;
    *val_float = *val_float + 2000.0f;
    *val_char = *val_char + 4;
}
