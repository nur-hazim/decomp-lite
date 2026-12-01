#include <stddef.h>

struct Context {
    unsigned char data[32];
    unsigned long value;
};

extern struct Context g_context;

void initialize_context(struct Context *ctx) {
    *ctx = g_context;
}
