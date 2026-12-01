struct Context {
    char reserved[12];
    int value1;
    int value2;
};

void update_context(struct Context *ctx) {
    ctx->value1 += 10;
    ctx->value2 *= 12;
}
