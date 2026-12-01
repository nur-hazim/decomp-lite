#include <stdint.h>

void update_counters(int32_t *coarse, int32_t *fine) {
    (*fine)++;
    if (*fine > 767) {
        (*coarse)++;
        *fine = 0;
    }
    if (*coarse > 179) {
        *coarse = 0;
    }
}
