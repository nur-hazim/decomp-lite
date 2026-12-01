#include <stdint.h>

extern uint64_t global_value;

void set_global_value(uint64_t *dest) {
    *dest = global_value;
}
