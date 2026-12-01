#include <stdint.h>

void sub_10f9(int32_t value, int32_t condition, void *unused, int32_t *out) {
    if (condition > 0) {
        *out = 0;
    } else {
        *out = value;
    }
}
