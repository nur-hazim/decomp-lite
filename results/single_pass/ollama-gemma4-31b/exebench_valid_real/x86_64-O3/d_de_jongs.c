#include <stdint.h>

extern uint64_t g_value;

void set_global_value(uint64_t *dest) {
    *dest = g_value;
}
