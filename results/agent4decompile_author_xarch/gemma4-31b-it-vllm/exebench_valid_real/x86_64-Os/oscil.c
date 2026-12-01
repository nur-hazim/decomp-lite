#include <stdint.h>

static float WAVE_PERIOD = 256.0f;

short oscil(float si, short *wave, float *phs) {
    float current_phs = *phs;
    int index = (int)current_phs;
    
    float next_phs = current_phs + si;
    
    if (next_phs >= WAVE_PERIOD) {
        next_phs -= WAVE_PERIOD;
    } else if (next_phs < 0.0f) {
        next_phs += WAVE_PERIOD;
    }
    
    *phs = next_phs;
    
    if (index < 0) index = 0;
    // Assuming wave table size is 256 based on typical oscillator implementations
    if (index >= 256) index = 255;
    
    return wave[index];
}
