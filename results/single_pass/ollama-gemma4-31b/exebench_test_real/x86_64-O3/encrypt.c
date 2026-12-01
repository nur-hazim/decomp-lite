#include <stdint.h>

void update_counters(int32_t *counter_a, int32_t *counter_b) {
    (*counter_a)++;
    (*counter_b)++;

    if (*counter_a == 5) {
        *counter_a = 0;
    } else if (*counter_b == 5) {
        *counter_b = 0;
    }
}
