#include <stdint.h>

int update_value_cache(float *out, int *index_ptr, int *max_index_ptr, float *new_value_ptr, float *table) {
    int index = *index_ptr;

    if (index == 1) {
        *out = *new_value_ptr;
        return 1;
    }

    if (index > *max_index_ptr) {
        float val = *new_value_ptr;
        *out = val;
        *max_index_ptr = index;
        
        // Re-read index in case it changed, though unlikely in this context
        int current_idx = *index_ptr;
        table[current_idx - 2] = val;
        return 1;
    }

    if (index > 1) {
        *out = table[index - 2];
    }

    return 0;
}
