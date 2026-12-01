#include <stdint.h>

uint64_t global_value;

void store_global_value(uint64_t *dest) {
    *dest = global_value;
}
