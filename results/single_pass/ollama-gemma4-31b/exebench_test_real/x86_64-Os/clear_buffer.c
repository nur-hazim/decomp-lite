#include <stddef.h>

struct context {
    void *ptr1;
    void *ptr2;
    int value;
};

void init_context(struct context *ctx) {
    ctx->ptr1 = NULL;
    ctx->ptr2 = NULL;
    ctx->value = 0;
}
