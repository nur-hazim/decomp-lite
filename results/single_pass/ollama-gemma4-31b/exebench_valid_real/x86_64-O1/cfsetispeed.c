struct context {
    char padding[52];
    int value;
};

int set_context_value(struct context *ctx, int value) {
    ctx->value = value;
    return 0;
}
