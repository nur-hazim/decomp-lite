#include <stdint.h>

void update_filter_state(uint8_t *ptr, int input_val, int coeff) {
    int16_t *current_ptr = (int16_t *)(ptr + 2);
    int16_t *previous_ptr = (int16_t *)(ptr + 4);

    int16_t current = *current_ptr;
    int16_t previous = *previous_ptr;

    int res1 = ((long)coeff * (long)current) >> 14;
    int res2 = res1 - (uint16_t)previous;

    *previous_ptr = current;
    *current_ptr = ((int16_t)input_val >> 7) + (uint16_t)res2;
}
