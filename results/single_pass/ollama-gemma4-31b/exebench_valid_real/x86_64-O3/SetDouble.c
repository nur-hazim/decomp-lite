#include <stdint.h>

extern uint64_t global_val;

void get_global_value(uint64_t *out) {
    *out = global_val;
}
