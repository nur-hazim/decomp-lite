#include <stdint.h>

extern uint64_t g_initial_value;

void init_context(uint64_t *ctx) {
    ctx[0] = g_initial_value;
    ctx[1] = 0;
    ctx[2] = 0;
    ctx[3] = 0;
}
