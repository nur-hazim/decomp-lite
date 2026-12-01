#include <stdint.h>

extern uint64_t global_value;

void get_global_value(uint64_t *out) {
    *out = global_value;
}
