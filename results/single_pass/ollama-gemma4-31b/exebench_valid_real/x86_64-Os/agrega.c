#include <stdint.h>

void update_mapping(int *old_val, int *current_val, int new_val, int *map) {
    if (*old_val == -1) {
        *old_val = new_val;
    } else {
        int idx = *current_val;
        map[idx] = new_val;
    }
    *current_val = new_val;
    map[new_val] = -1;
}
