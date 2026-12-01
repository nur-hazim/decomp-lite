#include <stdint.h>

unsigned short update_and_get_value(float increment, uint16_t *table, float *current_pos) {
    int index = (int)(*current_pos);
    *current_pos += increment;
    if (*current_pos >= 2000.0f) {
        *current_pos -= 2000.0f;
    }
    return table[index];
}
