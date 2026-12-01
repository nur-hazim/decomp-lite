#include <stdint.h>

extern int64_t global_value;

void set_global_value(int64_t *dest) {
    *dest = global_value;
}
