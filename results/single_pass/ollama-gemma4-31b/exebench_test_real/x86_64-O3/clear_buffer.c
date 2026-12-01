#include <string.h>

struct Context {
    char data[16];
    int value;
};

void init_context(struct Context *ctx) {
    memset(ctx, 0, sizeof(struct Context));
}
