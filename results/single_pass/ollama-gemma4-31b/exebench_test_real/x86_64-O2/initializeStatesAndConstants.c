#include <stdint.h>

extern uint64_t global_val1;
extern uint64_t global_val2;

void initialize_values(uint64_t *out_val1, uint64_t *out_val2) {
    *out_val1 = global_val1;
    *out_val2 = global_val2;
}
