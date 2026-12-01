#include <stdint.h>

extern float PHASE_LIMIT;
extern float PHASE_WRAP;

int16_t get_sample(int16_t *table, float *phase, float increment) {
    float current_phase = *phase;
    int32_t index = (int32_t)current_phase;

    float next_phase = current_phase + increment;
    if (next_phase >= PHASE_LIMIT) {
        next_phase -= PHASE_WRAP;
    }
    *phase = next_phase;

    return table[index];
}
