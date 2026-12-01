#include <stdint.h>

void update_counters(int32_t *outer_count, int32_t *inner_count) {
    (*inner_count)++;
    if (*inner_count > 767) {
        (*outer_count)++;
        *inner_count = 0;
    }
    if (*outer_count > 179) {
        *outer_count = 0;
    }
}
