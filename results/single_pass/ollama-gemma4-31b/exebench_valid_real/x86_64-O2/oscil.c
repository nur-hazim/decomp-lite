#include <stdint.h>

uint16_t update_phase_and_get_sample(uint16_t *table, float *phase, float increment) {
    float current_phase = *phase;
    int index = (int)current_phase;

    float next_phase = current_phase + increment;
    if (next_phase >= 2000.0f) {
        next_phase -= 2000.0f;
    }
    *phase = next_phase;

    return table[index];
}
