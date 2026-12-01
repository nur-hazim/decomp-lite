float FUN_0010112c(struct st_ptls_random_context_t *ctx)
{
    uint32_t t;
    float r;

    if (ctx->h == 0)
        ctx->h = 1;
    if (ctx->h <= 0x7fffffff) {
        int i;
        for (i = 40; i >= 0; --i) {
            ctx->h = (ctx->h % 52846) * 39926 + (ctx->h / 52846) * 3791;
            if (i < 32)
                ctx->buffer[i] = ctx->h;
        }
    }
    ctx->h = (ctx->h % 52846) * 39926 + (ctx->h / 52846) * 3791;
    ctx->l = (ctx->l % 52774) * 39674 + (ctx->l / 52774) * 37727;
    t = (uint32_t)(ctx->l / 1073741822);
    ctx->l -= t * 1073741822;
    ctx->l -= ctx->buffer[t];
    if (ctx->l < 0)
        ctx->l += 1073741822;
    ctx->buffer[t] = ctx->h;
    r = (float)ctx->l * 2.32830643653869628906e-10;
    if (r > ctx->threshold)
        return ctx->max;
    return r;
}
