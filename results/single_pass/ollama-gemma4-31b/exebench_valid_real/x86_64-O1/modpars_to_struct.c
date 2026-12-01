#include <stddef.h>

int update_value_table(float *result, int *index_ptr, int *max_index_ptr, float *value_ptr, float *table) {
    int val = *index_ptr;

    if (val == 1) {
        *result = *value_ptr;
        return 1;
    }

    if (val > *max_index_ptr) {
        *result = *value_ptr;
        *max_index_ptr = val;
        table[val - 2] = *value_ptr;
        return 1;
    }

    if (val <= 1) {
        return 0;
    }

    *result = table[val - 2];
    return 0;
}
