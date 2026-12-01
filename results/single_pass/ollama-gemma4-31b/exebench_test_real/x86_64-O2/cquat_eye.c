#include <stdint.h>

typedef struct {
    uint64_t value;
    uint64_t padding;
    uint64_t a;
    uint64_t b;
} Context;

extern uint64_t global_constant;

void initialize_context(Context *ctx) {
    ctx->value = global_constant;
    ctx->a = 0;
    ctx->b = 0;
}
